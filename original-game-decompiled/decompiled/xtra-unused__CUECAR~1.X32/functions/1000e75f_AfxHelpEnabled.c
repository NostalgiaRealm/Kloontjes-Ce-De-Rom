
/* ==== AfxHelpEnabled @ 1000e75f ==== 
 * signature: int __stdcall AfxHelpEnabled(void)
 * body: 1000e75f-1000e7cb
 * note: Library Function - Single Match  int __stdcall AfxHelpEnabled(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxHelpEnabled(void)
   
   Library: Visual Studio 1998 Release */

int AfxHelpEnabled(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8 [8];
  
  iVar1 = FUN_10011bf8();
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1000f49d();
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_1000f49d();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
    }
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x14))(0xe146,0,0,local_8), iVar1 != 0)) {
      return 1;
    }
    iVar1 = FUN_10011bf8();
    iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x14))(0xe146,0,0,local_8);
  }
  return iVar1;
}


