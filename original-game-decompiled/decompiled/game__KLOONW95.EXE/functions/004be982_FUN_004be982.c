
/* ==== FUN_004be982 @ 004be982 ==== 
 * signature: undefined __stdcall FUN_004be982(byte * param_1, int param_2)
 * body: 004be982-004bea0a
 */

void FUN_004be982(byte *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_004be96d(param_2,3);
  uVar3 = FUN_004be96d(param_2,2);
  uVar4 = FUN_004be96d(param_2,1);
  uVar5 = FUN_004be96d(param_2,0);
  if ((byte)uVar2 == 0x30) {
    *param_1 = 3;
    param_1[1] = (byte)uVar3;
    param_1[3] = (byte)uVar4;
    param_1[2] = 0x2e;
  }
  else {
    *param_1 = 4;
    param_1[1] = (byte)uVar2;
    param_1[2] = (byte)uVar3;
    param_1[3] = 0x2e;
    param_1[4] = (byte)uVar4;
  }
  if ((byte)uVar5 != 0x30) {
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    param_1[(byte)(bVar1 + 1)] = 0x2e;
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    param_1[(byte)(bVar1 + 1)] = (byte)uVar5;
  }
  return;
}


