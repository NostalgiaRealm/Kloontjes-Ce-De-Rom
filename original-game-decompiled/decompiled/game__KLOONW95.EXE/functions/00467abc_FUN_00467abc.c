
/* ==== FUN_00467abc @ 00467abc ==== 
 * signature: undefined4 __stdcall FUN_00467abc(uint * param_1, uint * param_2, int param_3, undefined4 param_4, undefined4 param_5, char param_6, undefined4 param_7, int param_8, undefined2 * param_9)
 * body: 00467abc-00467bcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00467abc(uint *param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            char param_6,undefined4 param_7,int param_8,undefined2 *param_9)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 unaff_ESI;
  int local_20 [5];
  int local_c;
  int *local_8;
  
  uVar4 = 0;
  _memset(&local_c,0,4);
  _memset(local_20,0,0x12);
  uVar1 = (undefined2)((uint)unaff_ESI >> 0x10);
  if (param_8 == 4) {
    uVar2 = CONCAT22(uVar1,*param_9);
    local_c = *(int *)(param_9 + 1);
    uVar4 = (uint)*(byte *)(param_9 + 3);
LAB_00467b20:
    sVar5 = (short)uVar2;
    if ((1 < sVar5) && (sVar5 < 9)) {
      local_8 = FUN_004b835e(local_c,sVar5);
    }
  }
  else {
    sVar5 = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
    uVar2 = CONCAT22(uVar1,sVar5);
    if (1 < sVar5) {
      if (sVar5 < 9) {
        local_c = _DAT_005317a2;
      }
      goto LAB_00467b20;
    }
  }
  FUN_0046796d(param_2,param_3,local_20,uVar2,local_8,0,uVar4,0);
  if (DAT_0052e600 == 0) {
    if (*(short *)((int)param_1 + 2) == 0) {
      uVar1 = FUN_004b22d5(DAT_0052d490);
      uVar4 = FUN_00415ba7(uVar1);
    }
    else {
      uVar4 = FUN_00415a87(*param_1);
    }
    *param_1 = uVar4;
    FUN_004177fc(1,*param_1,0x11,0,(uint *)0x0,0);
    if (DAT_0052e600 == 0) {
      iVar3 = FUN_0041701e(*param_1);
      *(undefined1 *)(iVar3 + 0x32) = 0;
      uVar2 = FUN_0046777e(*param_1,local_20,local_c,param_7,param_6);
      goto LAB_00467bc1;
    }
  }
  uVar2 = FUN_004be082(local_20);
LAB_00467bc1:
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


