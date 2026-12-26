
/* ==== AfxMessageBox @ 1001b8c0 ==== 
 * signature: int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
 * body: 1001b8c0-1001b8de
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(char const *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_1001c5f5();
  iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))(param_1,param_2,param_3);
  return iVar1;
}


