
/* ==== FUN_10006bb0 @ 10006bb0 ==== 
 * signature: undefined __cdecl FUN_10006bb0(undefined1 * param_1, uint * param_2, int param_3, uint param_4, uint param_5, uint param_6, uint param_7)
 * body: 10006bb0-10006c5a
 */

void __cdecl
FUN_10006bb0(undefined1 *param_1,uint *param_2,int param_3,uint param_4,uint param_5,uint param_6,
            uint param_7)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar2 = FUN_10006c60(param_4);
  bVar3 = FUN_10006c60(param_5);
  bVar4 = FUN_10006c60(param_6);
  bVar5 = FUN_10006c60(param_7);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    param_1[2] = (char)((param_6 & uVar1) >> (bVar4 & 0x1f));
    param_1[1] = (char)((param_5 & uVar1) >> (bVar3 & 0x1f));
    *param_1 = (char)((param_4 & uVar1) >> (bVar2 & 0x1f));
    param_1[3] = (char)((param_7 & uVar1) >> (bVar5 & 0x1f));
    param_1 = param_1 + 4;
  }
  return;
}


