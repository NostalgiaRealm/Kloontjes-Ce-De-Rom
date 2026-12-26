
/* ==== FUN_15f0_0d18 @ 15f0:0d18 ==== 
 * signature: uint __stdcall16far FUN_15f0_0d18(ulong * param_1, char param_2, int * param_3)
 * body: 15f0:0d18-15f0:0d9a;15f0:0d9c-15f0:0dd4
 */

uint __stdcall16far FUN_15f0_0d18(ulong *param_1,char param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined2 unaff_SS;
  long local_a;
  undefined4 uStack_6;
  
  if (*(int *)0xbcc2 == 2) {
    if (param_2 == '\0') {
      uVar2 = FUN_11c0_0bd4(param_1,4,2);
      uVar4 = (ulong)uVar2;
      if ((((char)uVar2 != '\0') && (0 < (long)*param_1)) &&
         (uVar4 = *param_1, (long)uVar4 <= *(long *)((int)*(undefined4 *)param_3 + 8)))
      goto LAB_15f0_0d8a;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0xbcb2;
      iVar3 = *(int *)0xbcba - (0x10 - *piVar1);
      local_a = *(long *)(iVar3 + 8);
      uStack_6 = *(undefined4 *)(iVar3 + 0xc);
      uVar2 = FUN_15f0_04a8(param_1,(long *)CONCAT22(unaff_SS,&local_a),param_3);
      uVar4 = (ulong)uVar2;
      if ((char)uVar2 != '\0') {
        *param_1 = *param_1 + 1;
LAB_15f0_0d8a:
        return (uint)CONCAT31((int3)(uVar4 >> 8),1);
      }
      *param_1 = *param_1 + 1;
    }
  }
  else {
    uVar2 = FUN_14f0_013c();
    uVar4 = (ulong)uVar2;
  }
  return (uint)uVar4 & 0xff00;
}


