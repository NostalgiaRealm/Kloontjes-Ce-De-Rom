
/* ==== AfxOleCanExitApp @ 1001124c ==== 
 * signature: int __stdcall AfxOleCanExitApp(void)
 * body: 1001124c-10011259
 * note: Library Function - Single Match  int __stdcall AfxOleCanExitApp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Library: Visual Studio 1998 Release */

int AfxOleCanExitApp(void)

{
  int iVar1;
  
  iVar1 = FUN_10011bf8();
  return (uint)(*(int *)(iVar1 + 0x2c) == 0);
}


