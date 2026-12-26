
/* ==== FUN_15f0_54a0 @ 15f0:54a0 ==== 
 * signature: undefined __stdcall16far FUN_15f0_54a0(undefined4 * param_1, int * param_2)
 * body: 15f0:54a0-15f0:54c2;15f0:54c4-15f0:552f
 */

void __stdcall16far FUN_15f0_54a0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  long local_e;
  undefined4 uStack_a;
  int local_6 [2];
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (0x10 - *piVar1);
  local_e = *(long *)(iVar2 + 8);
  uStack_a = *(undefined4 *)(iVar2 + 0xc);
  uVar3 = FUN_15f0_4ce2((long *)CONCAT22(unaff_SS,local_6),(long *)CONCAT22(unaff_SS,&local_e),
                        param_2);
  if ((char)uVar3 != '\0') {
    iVar4 = local_6[0] * 0x10 + *param_2;
    iVar2 = ((int *)param_2)[1];
    *param_1 = *(undefined4 *)(iVar4 + 0x14);
    ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar4 + 0x18);
  }
  return;
}


