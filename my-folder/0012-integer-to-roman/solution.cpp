class Solution {
public:
    string intToRoman(int num) {
        string rome="";
       
        while(num>0){

        if(num>=1000){
             int temp=num;
            
            for(int it=0;it<temp/1000;it++){
               rome+="M";
            }
            num=num%1000;
        }
        else if(num>=900 && num<1000){
           rome+="CM";   
            num=num-900;
        }

       
        else if(num>=500){
            int temp=num;
           
            for(int it=0;it<temp/500;it++){
                rome+="D";
            
            num=num-500;
            }
        }
        else if(num>=400 && num<500){
           rome+="CD";
            num=num-400;
        }
        else if(num>=100){
            int temp=num;
           
            for(int i=0;i<temp/100;i++){
                rome+="C";
                num=num-100;
            }

        }
        else if(num>=90 && num<100){
            rome+="XC";
            num=num-90;
        }

        else if(num>=50){
            rome+="L";
            num=num-50;

        }
        else if(num>=40 && num<50){
            rome+="XL";
            num=num-40;
        }

        else if(num>=10){
            int temp=num;
            
            for(int i=0;i<temp/10;i++){
                rome+="X";
                num=num-10;
            }
        }
        else if(num==9){
            rome+="IX";
            num=num-9;
        }
        else if (num>=5){
            rome+="V";
            num=num-5;
        }
        else if(num==4){
            rome+="IV";
            num=num-4;
        }
        else {
            int temp=num;
            for(int i=0;i<temp;i++){
                rome+="I";
                num=num-1;
            }
            

        }
        

        }
        return rome;

    }
};
