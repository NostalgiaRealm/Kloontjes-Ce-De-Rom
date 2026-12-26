
/* ==== FUN_00424060 @ 00424060 ==== 
 * signature: short __stdcall FUN_00424060(int param_1, int param_2, int param_3, undefined4 param_4, char param_5)
 * body: 00424060-004241b9
 */

short FUN_00424060(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_28;
  int local_24;
  undefined4 local_c;
  int *local_8;
  
  if (DAT_00527668 == (int *)0x0) {
    uVar3 = FUN_00423ece(param_1,param_2,param_3);
    if (uVar3 != 0) goto LAB_00424144;
    if (param_5 == '\0') {
      return 0;
    }
  }
  if (DAT_0052766c != 0) {
    uVar3 = FUN_00423dba(param_1,param_2,&local_28,&local_8,&local_c);
    uVar4 = FUN_00426a0b(param_1,param_2);
    if (*(uint *)(DAT_0052766c + 4) < uVar4) {
      do {
        uVar3 = FUN_00422b23(local_8,local_24,DAT_00527668,DAT_00527674);
        if (param_5 == '\0') break;
        if (uVar3 != 0) goto LAB_0042410b;
      } while (*(uint *)(DAT_0052766c + 4) < uVar4);
      if (uVar3 != 0) {
LAB_0042410b:
        if (uVar3 != 0x8004044c) goto LAB_00424144;
      }
      if (param_5 == '\0') {
        return 0;
      }
    }
    uVar3 = FUN_00422b65(local_8,local_24,DAT_00527668,DAT_00527674,uVar3,0);
    DAT_0052766c = 0;
    if (uVar3 != 0) {
LAB_00424144:
      if (DAT_0052766c != 0) {
        uVar3 = FUN_00422b65(local_8,local_24,DAT_00527668,DAT_00527674,uVar3,0);
        DAT_0052766c = 0;
      }
      FUN_00423fd1(param_1,param_2,param_3);
      sVar2 = FUN_004b58ae(uVar3);
      return sVar2;
    }
  }
  FUN_00502f5f(*(uint **)(param_3 + 0x10));
  puVar1 = DAT_00527670;
  *(uint **)(param_3 + 0x10) = DAT_00527670;
  FUN_00503904(puVar1);
  DAT_00527670 = (uint *)0x0;
  FUN_00423fd1(param_1,param_2,param_3);
  return 0;
}


