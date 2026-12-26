
/* ==== FUN_10006d20 @ 10006d20 ==== 
 * signature: undefined __cdecl FUN_10006d20(byte * param_1, ushort * param_2, int param_3, uint param_4, uint param_5, uint param_6)
 * body: 10006d20-10006e18
 */

void __cdecl
FUN_10006d20(byte *param_1,ushort *param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  byte bVar2;
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  byte local_c [4];
  byte local_8 [4];
  byte local_4 [4];
  
  FUN_10006e20(param_4,(int *)local_c,(int *)local_18);
  FUN_10006e20(param_5,(int *)local_8,(int *)local_14);
  FUN_10006e20(param_6,(int *)local_4,(int *)local_10);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = (uint)*param_2;
    param_2 = param_2 + 1;
    bVar2 = (byte)((uVar1 & param_4) >> (local_c[0] & 0x1f));
    *param_1 = bVar2 >> (local_18[0] * '\x02' - 8U & 0x1f) | bVar2 << (8U - local_18[0] & 0x1f);
    bVar2 = (byte)((param_5 & uVar1) >> (local_8[0] & 0x1f));
    param_1[1] = bVar2 >> (local_14[0] * '\x02' - 8U & 0x1f) | bVar2 << (8U - local_14[0] & 0x1f);
    bVar2 = (byte)((param_6 & uVar1) >> (local_4[0] & 0x1f));
    param_1[2] = bVar2 >> (local_10[0] * '\x02' - 8U & 0x1f) | bVar2 << (8U - local_10[0] & 0x1f);
    param_1 = param_1 + 3;
  }
  return;
}


