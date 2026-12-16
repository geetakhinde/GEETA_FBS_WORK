function isvalide(password) 
{
    for(i=0;i<password.length;i++)
    {
        if(password.isUpperCase())
            return true
    }
    return false;
}





function submitform() 
{
    username=document.getElementById("uname").value

    if(username.trim().length==0)
    {
        alert("Please enter username")
        return;
    }

    password=document.getElementById("pass").value

    if(password.length==0)
    {
        alert("Please enter password")
        return;
    }else if(password.length<15)
    {
        alert("Please enter minimun 15 characters")
        return;
    }else if(!isvalide(password))
    {
        alert("Please enter at least one uppercase")
    }















    document.getElementById("regform").submit()
}