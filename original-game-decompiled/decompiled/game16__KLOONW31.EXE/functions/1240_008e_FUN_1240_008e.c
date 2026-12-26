
/* ==== FUN_1240_008e @ 1240:008e ==== 
 * signature: undefined __stdcall16far FUN_1240_008e(byte * param_1, int param_2, undefined2 param_3)
 * body: 1240:008e-1240:00d6;1240:00d8-1240:00fc
 */

void __stdcall16far FUN_1240_008e(byte *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  byte *pbVar3;
  
  *(undefined2 *)(param_2 + 0x138) = 0;
  *(int *)(param_2 + 4) = param_2 + 0xc;
  *(undefined2 *)(param_2 + 6) = param_3;
  pbVar3 = (byte *)param_1;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined4 *)(param_2 + 0xc) = (byte *)CONCAT22(uVar1,pbVar3 + 1);
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  *(uint *)(param_2 + 0x10) = uVar2;
  *(int *)(param_2 + 0x12) = (int)uVar2 >> 0xf;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined2 *)(param_2 + 0x16) = 0;
  return;
}


