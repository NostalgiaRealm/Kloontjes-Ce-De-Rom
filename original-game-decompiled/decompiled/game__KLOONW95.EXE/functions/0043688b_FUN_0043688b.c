
/* ==== FUN_0043688b @ 0043688b ==== 
 * signature: undefined __stdcall FUN_0043688b(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 0043688b-004369b1
 */

void FUN_0043688b(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  byte local_238 [264];
  byte local_130 [264];
  undefined4 local_28 [5];
  uint local_14;
  uint local_10;
  int *local_c;
  uint *local_8;
  
  sVar1 = 0x55;
  local_c = (int *)0x0;
  local_8 = (uint *)0x0;
  local_14 = FUN_004362ea(param_5,param_4,9);
  local_10 = FUN_004b016b(param_2,(int *)&local_c,local_28);
  if (local_10 == 0) {
    local_10 = FUN_004b07d7(local_c,(int)&local_8,local_130);
    if (local_10 == 0) {
      uVar2 = FUN_00466f0a((int *)local_8);
      if ((char)uVar2 != '\0') {
        FUN_00459c45(param_4,param_2,local_238);
        uVar5 = 0;
        puVar3 = FUN_00434e57(local_238);
        FUN_004177fc(4,*param_1,0x11,local_8,puVar3,uVar5);
        sVar1 = DAT_0052e600;
        if (DAT_0052e600 == 0) {
          local_8 = (uint *)0x0;
          uVar5 = FUN_00436eca(*param_1,param_4,param_2,0,local_14,local_130);
          sVar1 = (short)uVar5;
          if ((sVar1 == 0) && (local_14 != 0)) {
            piVar4 = (int *)FUN_0041708d(*param_1);
            if (piVar4 != (int *)0x0) {
              local_10 = FUN_004b0376(piVar4,local_c,local_28);
            }
          }
        }
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (uint *)0x0) {
    FUN_004a7e3a(local_8);
  }
  FUN_00436faf(local_10,sVar1);
  return;
}


