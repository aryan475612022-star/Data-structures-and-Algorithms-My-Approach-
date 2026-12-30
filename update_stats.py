import json, re, urllib.request

USER = "AryanSingh5466"

TAGS = ["Array", "Hash Table", "String", "Two Pointers", "Sliding Window",
        "Prefix Sum", "Binary Search", "Linked List", "Stack", "Queue",
        "Recursion", "Backtracking", "Tree", "Binary Search Tree",
        "Heap (Priority Queue)", "Graph", "Trie", "Dynamic Programming",
        "Greedy", "Segment Tree", "Binary Indexed Tree", "Bit Manipulation", "Math"]

query = """query($u: String!) { matchedUser(username: $u) {
  submitStatsGlobal { acSubmissionNum { difficulty count } }
  tagProblemCounts {
    advanced { tagName problemsSolved }
    intermediate { tagName problemsSolved }
    fundamental { tagName problemsSolved } } } }"""

req = urllib.request.Request(
    "https://leetcode.com/graphql",
    data=json.dumps({"query": query, "variables": {"u": USER}}).encode(),
    headers={"Content-Type": "application/json", "User-Agent": "Mozilla/5.0",
             "Referer": "https://leetcode.com"})
user = json.load(urllib.request.urlopen(req, timeout=30))["data"]["matchedUser"]
if not user:
    raise SystemExit("LeetCode user not found")

solved = {t["tagName"]: t["problemsSolved"]
          for group in user["tagProblemCounts"].values() for t in group}
solved["Graph"] = solved.get("Graph Theory", solved.get("Graph", 0))

totals = " · ".join(f"**{d['difficulty']}:** {d['count']}"
                    for d in user["submitStatsGlobal"]["acSubmissionNum"])
table = "\n".join(f"| {t} | {solved.get(t, 0)} |" for t in TAGS)
block = f"<!--LC:START-->\n{totals}\n\n| Topic | Solved |\n|---|:-:|\n{table}\n<!--LC:END-->"

readme = open("README.md", encoding="utf-8").read()
readme = re.sub(r"<!--LC:START-->.*?<!--LC:END-->", lambda m: block, readme, flags=re.S)
open("README.md", "w", encoding="utf-8").write(readme)
