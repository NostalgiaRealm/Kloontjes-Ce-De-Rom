
/* ==== FUN_15d0_a7b8 @ 15d0:a7b8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_a7b8(byte * param_1, byte * param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15d0:a7b8-15d0:a7e8;15d0:a7ea-15d0:a842
 */

void __stdcall16far
FUN_15d0_a7b8(byte *param_1,byte *param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte local_108;
  char local_107 [257];
  undefined4 *local_6;
  
  local_6 = (undefined4 *)*(long *)((int)*(undefined4 *)*param_4 + param_3 * 0x18 + -4);
  if (local_6 == (undefined4 *)0x0) {
    FUN_13e0_03c8(0x106,(byte *)CONCAT22(unaff_SS,&local_108),param_3,
                  (undefined4 *)CONCAT22(param_5,param_4));
    if (local_108 == 0xff) {
      pcVar3 = local_107;
      uVar2 = 0xffff;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar1 = pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)local_108;
    }
    if ((int)uVar2 < 1) {
      pbVar4 = (byte *)0x162802f4;
    }
    else {
      pbVar4 = (byte *)CONCAT22(unaff_SS,&local_108);
    }
  }
  else {
    pbVar4 = (byte *)*local_6;
  }
  FUN_15d0_a844((byte *)param_1,(int)((ulong)param_1 >> 0x10),param_2,pbVar4);
  return;
}


