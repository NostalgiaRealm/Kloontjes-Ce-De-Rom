
/* ==== FUN_1518_0cc0 @ 1518:0cc0 ==== 
 * signature: undefined __stdcall16far FUN_1518_0cc0(ulong * param_1, long * param_2, undefined2 param_3)
 * body: 1518:0cc0-1518:0d2a
 */

void __stdcall16far FUN_1518_0cc0(ulong *param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int in_DX;
  undefined2 uVar3;
  
  iVar2 = FUN_1010_01b6(*param_2);
  if (in_DX != 0 || iVar2 != 0) {
    iVar2 = FUN_1050_0082(1,iVar2,in_DX);
    if (iVar2 != 0) {
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      if (((int)*param_1 == -1) && (*(int *)((int)(ulong *)param_1 + 2) < 1)) {
        piVar1 = (int *)((int)(ulong *)param_1 + 2);
        *piVar1 = *piVar1 + 1;
      }
      FUN_13e0_0746(*param_1,*param_2,(undefined4 *)DAT_1628_2592,
                    (int)((ulong)DAT_1628_2592 >> 0x10));
      FUN_15f8_9dea(8,*param_2);
    }
  }
  return;
}


