
/* ==== FUN_15f0_573a @ 15f0:573a ==== 
 * signature: uint __stdcall16far FUN_15f0_573a(ulong * param_1, char param_2, int * param_3)
 * body: 15f0:573a-15f0:575e;15f0:5760-15f0:57ac;15f0:57ae-15f0:57c5
 */

uint __stdcall16far FUN_15f0_573a(ulong *param_1,char param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  long local_a;
  undefined4 uStack_6;
  
  if (*(int *)0xbcc2 != 2) {
    uVar2 = FUN_14f0_013c();
    return uVar2 & 0xff00;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = *(int *)0xbcba - (0x10 - *piVar1);
  local_a = *(long *)(iVar3 + 8);
  uStack_6 = *(undefined4 *)(iVar3 + 0xc);
  if (param_2 != '\0') {
    uVar2 = FUN_15f0_4ae4(param_1,(long *)CONCAT22(unaff_SS,&local_a),param_3);
    return uVar2;
  }
  uVar2 = FUN_15f0_4c30((uint *)param_1,(long *)CONCAT22(unaff_SS,&local_a),param_3);
  return uVar2;
}


