
/* ==== FUN_15f0_5036 @ 15f0:5036 ==== 
 * signature: int __stdcall16far FUN_15f0_5036(char param_1, char param_2, long * param_3)
 * body: 15f0:5036-15f0:50ea
 */

int __stdcall16far FUN_15f0_5036(char param_1,char param_2,long *param_3)

{
  int *piVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_16;
  long local_12;
  undefined4 uStack_e;
  long local_a;
  undefined4 uStack_6;
  
  local_16 = (int *)CONCAT22(DAT_1628_1d9c,(int *)0xbcc2);
  if (*(int *)0xbcc2 != 3) {
    FUN_14f0_013c();
    return CONCAT11(extraout_AH,1);
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (*local_16 * 8 - *piVar1);
  local_12 = *(long *)(iVar2 + 8);
  uStack_e = *(undefined4 *)(iVar2 + 0xc);
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (*local_16 * 8 - *piVar1);
  local_a = *(long *)(iVar2 + 0x10);
  uStack_6 = *(undefined4 *)(iVar2 + 0x14);
  iVar2 = FUN_15f0_4f0e(param_1,param_2,&local_a,unaff_SS,&local_12,unaff_SS,param_3);
  return iVar2;
}


