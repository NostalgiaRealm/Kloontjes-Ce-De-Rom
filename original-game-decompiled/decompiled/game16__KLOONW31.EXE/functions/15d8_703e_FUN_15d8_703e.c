
/* ==== FUN_15d8_703e @ 15d8:703e ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_703e(undefined4 * param_1, long param_2, int param_3, uint * param_4)
 * body: 15d8:703e-15d8:705a;15d8:705c-15d8:709e;15d8:70a0-15d8:70a6;15d8:70a8-15d8:70bc;15d8:70be-15d8:7147
 */

undefined4 __stdcall16far FUN_15d8_703e(undefined4 *param_1,long param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_a;
  
  uVar1 = DAT_1620_7a94;
  local_a = 0;
  if (((int)param_2 == 1) && (param_2._2_2_ == 0)) {
    uVar2 = 4;
  }
  else {
    uVar2 = 3;
  }
  if ((param_2 < 1) || (2 < param_2)) {
    local_a = 0x800407d8;
  }
  else {
    if (param_2 == 1) {
      if (*(char *)(param_3 + 0x5f2b) == '\0') {
        puVar3 = (undefined4 *)(param_3 + 0x78);
      }
      else {
        puVar3 = (undefined4 *)(param_3 + 0x1008);
      }
    }
    else if (*(char *)(param_3 + 0x5f2b) == '\0') {
      puVar3 = (undefined4 *)(param_3 + 0x60);
    }
    else {
      puVar3 = (undefined4 *)(param_3 + 0xff0);
    }
    *puVar3 = *param_1;
    if (*(char *)(param_3 + 0x5f2b) != '\0') {
      iVar4 = param_3 + uVar2 * 0x18;
      if (*(long *)(iVar4 + 0xfb8) == 0) {
        FUN_15d0_eb8a(0,(long)(*(int *)(param_3 + 0x5f1a) + *(int *)(param_3 + 0x5f1c)),uVar2,uVar1,
                      (char *)CONCAT22(param_4,(char *)(iVar4 + 0x1f38)),(char *)(iVar4 + 0xfa8),
                      param_4,(int *)*(undefined4 *)(param_3 + 0xc));
      }
      else {
        FUN_15d0_e4e8(uVar2,CONCAT22(param_4,param_3));
      }
    }
  }
  return local_a;
}


