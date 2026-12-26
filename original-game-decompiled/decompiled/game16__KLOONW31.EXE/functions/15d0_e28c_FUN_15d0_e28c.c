
/* ==== FUN_15d0_e28c @ 15d0:e28c ==== 
 * signature: undefined __stdcall16far FUN_15d0_e28c(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5, char * param_6, char * param_7, uint * param_8)
 * body: 15d0:e28c-15d0:e2a1;15d0:e2ae-15d0:e2f8;15d0:e2fa-15d0:e334;15d0:e336-15d0:e37a;15d0:e37c-15d0:e4e6
 */

void __stdcall16far
FUN_15d0_e28c(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined4 *param_4,
             undefined2 param_5,char *param_6,char *param_7,uint *param_8)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_6;
  
  pcVar5 = (char *)param_6;
  puVar4 = (undefined2 *)param_3;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  switch(param_5) {
  case 0:
    local_e = (char *)CONCAT22(param_8,param_7);
    *param_3 = param_7 + 4;
    puVar4[1] = param_8;
    *param_1 = *(undefined4 *)local_e;
    *param_4 = *(undefined4 *)(pcVar5 + 4);
    uVar2 = *(undefined2 *)param_6;
    uVar3 = *(undefined2 *)(pcVar5 + 2);
    goto LAB_15d0_e4d8;
  case 1:
    *param_4 = *(undefined4 *)param_6;
    *param_3 = param_7;
    puVar4[1] = param_8;
    if ((pcVar5[6] == -10) && (*(int *)(pcVar5 + 4) == 0)) {
      *param_2 = DAT_1620_7a94;
    }
    else {
      puVar1 = FUN_1010_0000(&local_6,(int)pcVar5[6],*(undefined2 *)(pcVar5 + 4));
      *param_2 = *puVar1;
    }
    if ((param_7[6] == -10) && (*(int *)(param_7 + 4) == 0)) {
      uVar2 = *(undefined2 *)0x7a94;
      uVar3 = *(undefined2 *)0x7a96;
      param_2 = param_1;
    }
    else {
      puVar1 = FUN_1010_0000(&local_6,(int)param_7[6],*(undefined2 *)(param_7 + 4));
      uVar2 = (undefined2)*puVar1;
      uVar3 = *(undefined2 *)((int)puVar1 + 2);
      param_2 = param_1;
    }
    goto LAB_15d0_e4d8;
  case 2:
    *param_4 = *(undefined4 *)(pcVar5 + 4);
    *param_3 = param_7 + 4;
    puVar4[1] = param_8;
    *param_2 = *(undefined4 *)param_6;
    break;
  case 3:
  case 4:
    *param_4 = *(undefined4 *)(pcVar5 + 4);
    *param_3 = param_7 + 4;
    puVar4[1] = param_8;
    *param_2 = *(undefined4 *)param_6;
    break;
  case 5:
    *param_4 = *(undefined4 *)(pcVar5 + 0x10);
    *param_3 = param_7 + 0x10;
    puVar4[1] = param_8;
    *param_2 = *(undefined4 *)param_6;
    break;
  default:
    *param_4 = *(undefined4 *)(pcVar5 + 8);
    *param_3 = param_7 + 8;
    puVar4[1] = param_8;
    if (*param_6 == '\0') {
      *param_2 = DAT_1620_7a94;
    }
    if (*param_6 == '\0') {
      pcVar5 = (char *)0x7a94;
      local_6._2_2_ = (uint *)&UINT_1628_1620;
    }
    else {
      pcVar5 = pcVar5 + 4;
      local_6._2_2_ = param_6._2_2_;
    }
    *param_2 = *(undefined4 *)pcVar5;
    if (*param_7 == '\0') {
      param_7 = (char *)0x7a94;
      param_8 = (uint *)&UINT_1628_1620;
    }
    else {
      param_7 = param_7 + 4;
    }
  }
  uVar2 = *(undefined2 *)param_7;
  uVar3 = *(undefined2 *)(param_7 + 2);
  param_2 = param_1;
LAB_15d0_e4d8:
  *(undefined2 *)param_2 = uVar2;
  *(undefined2 *)((int)(undefined4 *)param_2 + 2) = uVar3;
  return;
}


