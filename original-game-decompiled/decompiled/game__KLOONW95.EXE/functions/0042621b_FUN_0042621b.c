
/* ==== FUN_0042621b @ 0042621b ==== 
 * signature: undefined4 __stdcall FUN_0042621b(uint * param_1, int param_2)
 * body: 0042621b-00426337
 */

undefined4 FUN_0042621b(uint *param_1,int param_2)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  short sVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar5;
  undefined2 uVar6;
  undefined2 extraout_var_01;
  int local_128;
  short local_124;
  int local_10;
  int local_c;
  uint local_8;
  
  pcVar2 = (char *)((int)param_1 + 0x82);
  if (*pcVar2 == '\0') {
    FUN_00425ad5((int)param_1);
  }
  if (*(int *)((int)param_1 + 0xe) == 0) {
    if (param_1[0x1d] == 0) {
      *(int *)((int)param_1 + 0xe) = param_2;
      uVar5 = FUN_004df5cb(param_2);
      sVar4 = (short)uVar5;
      if (sVar4 != 0) goto LAB_00426313;
    }
    else {
      *(undefined4 *)((int)param_1 + 0xe) = *(undefined4 *)(param_1[0x1d] + 0xe);
    }
    FUN_004df7bf(*(int **)((int)param_1 + 0xe),&local_128);
    *(bool *)(param_1 + 0x29) = local_124 == 4;
  }
  sVar4 = FUN_00425a04(*(int *)((int)param_1 + 0xe),param_1[0x1e],&local_c,&local_8,&local_10);
  uVar5 = CONCAT22(extraout_var,sVar4);
  if (sVar4 == 0) {
    puVar1 = param_1 + 2;
    if (*puVar1 == 0) {
      *puVar1 = local_8;
      uVar5 = local_8;
    }
    cVar3 = '\x01' - (local_10 == 0);
    uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar3);
    *(char *)(param_1 + 0x21) = cVar3;
    if (*pcVar2 == '\0') {
      if (((param_1[0x1d] == 0) || ((*puVar1 != 0x4647444d && (*puVar1 != 0x46474443)))) &&
         ((param_1 == (uint *)0x0 || ((*puVar1 != 0x4647444d && (*puVar1 != 0x46474443)))))) {
        uVar5 = FUN_004242df((int)param_1,local_8);
      }
      else {
        sVar4 = FUN_00423580(param_1,local_8,local_c);
        uVar5 = CONCAT22(extraout_var_00,sVar4);
      }
      sVar4 = (short)uVar5;
    }
  }
LAB_00426313:
  uVar6 = (undefined2)(uVar5 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x83) = 1;
  *(short *)(param_1 + 0x20) = sVar4;
  if (*pcVar2 == '\0') {
    FUN_00425afb((int)param_1);
    uVar6 = extraout_var_01;
  }
  return CONCAT22(uVar6,sVar4);
}


