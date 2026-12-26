
/* ==== FUN_15f0_5416 @ 15f0:5416 ==== 
 * signature: undefined __stdcall16far FUN_15f0_5416(undefined4 param_1, int * param_2)
 * body: 15f0:5416-15f0:5438;15f0:543a-15f0:549f
 */

void __stdcall16far FUN_15f0_5416(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined2 unaff_SS;
  long local_a;
  undefined4 uStack_6;
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (0x10 - *piVar1);
  local_a = *(long *)(iVar2 + 8);
  uStack_6 = *(undefined4 *)(iVar2 + 0xc);
  plVar4 = (long *)CONCAT22((int)((ulong)param_1 >> 0x10),(long *)((int)param_1 + 4));
  uVar3 = FUN_15f0_4ce2(plVar4,(long *)CONCAT22(unaff_SS,&local_a),param_2);
  if ((char)uVar3 == '\0') {
    *plVar4 = -1;
  }
  *plVar4 = *plVar4 + 1;
  return;
}


