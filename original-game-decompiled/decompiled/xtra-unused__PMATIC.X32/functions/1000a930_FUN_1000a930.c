
/* ==== FUN_1000a930 @ 1000a930 ==== 
 * signature: undefined4 __stdcall FUN_1000a930(void)
 * body: 1000a930-1000a9a9
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_1000a930(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  int *piStack_24;
  
  uVar4 = 0;
  piStack_24 = *(int **)(*(int *)(DAT_10034320 + 4) + 8);
  piVar2 = (int *)(**(code **)(*piStack_24 + 0x10))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,FUN_1000a840);
    if (&stack0xffffffe4 != (undefined1 *)0x0) {
      iVar3 = (*pcRam00000014)(&stack0xffffffe4,8,&piStack_24,0x14,s_serialNumber_10034340);
      if (iVar3 == 0) {
        bVar1 = FUN_1000ee30((char *)&piStack_24,0x152);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          uVar4 = 1;
        }
      }
    }
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return uVar4;
}


