
/* ==== FUN_15f0_0bd8 @ 15f0:0bd8 ==== 
 * signature: undefined __stdcall16far FUN_15f0_0bd8(int param_1, undefined2 param_2, char param_3, int * param_4)
 * body: 15f0:0bd8-15f0:0bfa;15f0:0bfc-15f0:0c82
 */

void __stdcall16far FUN_15f0_0bd8(int param_1,undefined2 param_2,char param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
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
  if (param_3 == '\0') {
    FUN_15f0_05f4((long *)CONCAT22(param_2,(long *)(param_1 + 4)),
                  (long *)CONCAT22(unaff_SS,&local_a),param_4);
  }
  else {
    uVar3 = FUN_15f0_04a8((ulong *)CONCAT22(param_2,(ulong *)(param_1 + 4)),
                          (long *)CONCAT22(unaff_SS,&local_a),param_4);
    if ((char)uVar3 == '\0') {
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + 1;
  return;
}


