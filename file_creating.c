#include <stdio.h>
int main()
{
    /*
    FILE *fptr;                     ==> FILE  is a file pointer type
    fptr = fopen(filename, mode);   ==> fopen() function used to open it.
                                    ==>FILE is a data type
    --> To create a file,use "w" mode inside the fopen() function.
    ==> w mode is used to write to a file.However, if the file does not exist, it will create file.
    */
    FILE *fptr;
    fptr = fopen("demofile.txt", "w"); // If you want to create the file in a specific folder, then provide absolute path
    // use double backslashes to create a single backslash (\)
    fclose(fptr);
    // Other file creating ...
    FILE *fptr1;
    fptr1 = fopen("C:\\VS Code Folder\\Programming Language\\DemoFile.txt", "w");
    // To insert content into file we will use fprintf function
    fprintf(fptr1, "Yes this is another file ,where content are given"); // in this method lod content will be deleted
    fclose(fptr1);
    // If you want to add content to a file without deleting the old content,We can use "a" mode.
    FILE *abc;
    abc = fopen("append.txt", "w");
    fprintf(abc, "Hello\n");
    fclose(abc);
    //  if file does not exist,then "a" mode will create a new file with the "appended" content.
    abc = fopen("append.txt", "a");
    fprintf(abc, "Added some Content after closed and Again added some content");

    fclose(abc);
    // To read from a file,use the "r" mode:
    abc = fopen("append.txt", "r");
    /* In order to read the content of file, we can use "fgets()" function.
      "fgets()" function takes 3 parameters.
    ==> fgets(myString, 100, fptr);
    -->The first parameter specifies where to store the file content
    -->The second parameter specifies the maximum size of data to read
    -->The third parameter requires a file pointer that is used to read the file
    */
    char myString[100];        // Creating Buffer for Reading purpose
    fgets(myString, 100, abc); // fgets method for
    if (abc != NULL)
    {
        while (fgets(myString, 100, abc)) // while lagaya for that sare content read kar paye.
        {
            printf("%s", myString); // one line at a time
        }
    }
    else
    {
        printf("No content");
    }
    fclose(abc);

    return 0;
}