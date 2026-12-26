
/* ==== FUN_1580_06b4 @ 1580:06b4 ==== 
 * signature: long __stdcall16far FUN_1580_06b4(undefined4 param_1)
 * body: 1580:06b4-1580:06d4;1580:06d6-1580:074e;1580:0750-1580:0758
 */

long __stdcall16far FUN_1580_06b4(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x36) == '\0') {
    *(undefined1 *)(iVar2 + 0x36) = 1;
    if (*(char *)(iVar2 + 0x35) == '\0') {
      if ((*(int *)(iVar2 + 0x22) != 0 || *(int *)(iVar2 + 0x20) != 0) &&
         (*(int *)(iVar2 + 0x16) != 0 || *(int *)(iVar2 + 0x14) != 0)) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x14) + 0x30);
        (*(code *)*puVar1)();
      }
      *(undefined1 *)(iVar2 + 0x35) = 1;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x14) + 0x38);
    lVar4 = (*(code *)*puVar1)();
    if (lVar4 == 0) {
      lVar4 = 0;
    }
  }
  else {
    lVar4 = -0x7ffbffec;
  }
  return lVar4;
}


