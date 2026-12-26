
/* ==== FUN_1268_14c4 @ 1268:14c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1268_14c4(int param_1, int param_2, undefined2 param_3)
 * body: 1268:14c4-1268:1588;1268:158a-1268:1592
 */

undefined2 __stdcall16far FUN_1268_14c4(int param_1,int param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar3;
  
  puVar3 = (uint *)&UINT_1628_1628;
  if (*(int *)0x1160 != 0) {
    unaff_CS = 0x10e0;
    FUN_10e0_030e(2);
  }
  *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + 1;
  UPDATEWINDOW(unaff_CS,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x10),
               puVar3);
  *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + -1;
  FUN_1138_04ca((ulong *)*(undefined4 *)&DAT_1628_0f9c,(undefined4 *)*(undefined4 *)(param_2 + 0x7a)
               );
  FUN_10f0_0470((undefined4 *)*(undefined4 *)&DAT_1628_0f9c,
                *(undefined4 *)(*(int *)(param_2 + 0x5a) * 4 + -0x868));
  FUN_1010_094a((ulong *)*(undefined4 *)&DAT_1628_0f9c,(ulong *)*(undefined4 *)&DAT_1628_0f9c,
                (ulong *)*(undefined4 *)(param_2 + 0x18));
  if (param_1 != 0) {
    uVar2 = FUN_1128_0098((ulong *)*(undefined4 *)&DAT_1628_0f9c);
    if ((char)uVar2 != '\0') {
      pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x13);
      *pbVar1 = *pbVar1 & 0xfe;
      FUN_10b0_0a54((ulong *)*(undefined4 *)(param_2 + 0x7a));
      return 0;
    }
  }
  return 1;
}


