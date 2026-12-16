//Write a code which can give grades to a student according to their scores:
//80-100 , A
//70-89, B
//60-69, C
//50-59, D
//0-49, F

let marks=prompt("Enter your marks:")

if(marks>80 && marks<100)
{
    console.log("A grade");
}
else if(marks>70 && marks<89)
{
    console.log("B grade");
}
else if(marks>60 && marks<69)
{
    console.log("C grade");
}
else if(marks>50 && marks<59)
{
    console.log("D grade");
}
else if(marks>0 && marks<49)
{
    console.log("Fail");
}
