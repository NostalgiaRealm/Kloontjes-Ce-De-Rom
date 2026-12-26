
/* ==== FUN_00493ed3 @ 00493ed3 ==== 
 * signature: undefined __stdcall FUN_00493ed3(int param_1)
 * body: 00493ed3-00493f95
 */

void FUN_00493ed3(int param_1)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    puVar2 = *(uint **)(param_1 + 0xc);
    FUN_00493e4c(param_1);
    local_8 = FUN_004e6f9e((int *)puVar2);
    if (0 < local_8) {
      do {
        iVar3 = FUN_004e6fb7((int *)puVar2,local_8);
        FUN_004e75d9((int *)puVar2,iVar3,&local_10,&local_c,&local_14);
        if ((int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a) < local_10) {
          FUN_004e7621((int *)puVar2,iVar3,local_10 + 1,(short)local_14);
        }
        if ((int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a) <= local_c) {
          FUN_004e76f5(puVar2,iVar3,local_c + 1);
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    psVar1 = (short *)(param_1 + 0x5f1c);
    FUN_00437631(*(short *)(param_1 + 0x5f1a) + *psVar1,0,1);
    *psVar1 = *psVar1 + 1;
    FUN_004394f6(param_1);
  }
  return;
}


