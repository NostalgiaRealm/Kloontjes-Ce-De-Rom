
/* ==== FUN_00417e57 @ 00417e57 ==== 
 * signature: undefined __stdcall FUN_00417e57(undefined4 * param_1, uint * param_2, int param_3, int param_4)
 * body: 00417e57-00417fc8
 */

void FUN_00417e57(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined4 unaff_EBP;
  byte local_324 [264];
  byte local_21c [264];
  byte local_114;
  char local_113 [263];
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar1 = (undefined4 *)*param_1;
  FUN_00417e13(puVar1);
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  if (param_2 != (uint *)0x0) {
    if (param_3 != 0) {
      if (param_4 == 2) {
        local_c = FUN_005038a0(param_2);
      }
      else {
        local_c = FUN_00503542((int)param_2);
      }
      bVar2 = FUN_00435758(local_c);
      if (!bVar2) {
        return;
      }
      if (param_4 == 2) {
        FUN_005038de(param_2);
      }
      else {
        bVar3 = FUN_004a82a9((int)param_2);
        local_6 = (short)(char)bVar3;
      }
      uVar4 = FUN_004e82e4(local_c,param_3,*param_2);
      DAT_0052e600 = (short)uVar4;
      if (param_4 == 2) {
        FUN_00503904(param_2);
      }
      else {
        FUN_004a82d5((int)param_2,(byte)local_6);
      }
    }
    if (DAT_0052e600 == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      iVar5 = FUN_004177e2((int)puVar1);
      if ((char)iVar5 != '\0') {
        FUN_00503ab3(&local_114,0x2bca,1);
        FUN_00503ab3(local_324,0x3aa2,(short)*(char *)((int)puVar1 + 0xe));
        FUN_00435ca8(local_324,&DAT_005275dc,&local_114);
        local_21c[0] = 0;
        FUN_00415007(puVar1,1,local_21c,0x106);
        FUN_00435ca8(local_21c,&DAT_005275d8,&local_114);
        if (local_114 == 0xff) {
          sVar6 = _strlen(local_113);
        }
        else {
          sVar6 = (size_t)local_114;
        }
        FUN_004e82e4(sVar6,0x54455854,local_113);
      }
    }
  }
  return;
}


