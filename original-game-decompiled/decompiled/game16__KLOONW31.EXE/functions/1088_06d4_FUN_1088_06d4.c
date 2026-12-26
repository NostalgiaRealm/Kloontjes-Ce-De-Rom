
/* ==== FUN_1088_06d4 @ 1088:06d4 ==== 
 * signature: int __stdcall16far FUN_1088_06d4(undefined2 param_1, int param_2, byte * param_3, undefined2 param_4, byte * param_5, undefined2 param_6)
 * body: 1088:06d4-1088:074a
 */

int __stdcall16far
FUN_1088_06d4(undefined2 param_1,int param_2,byte *param_3,undefined2 param_4,byte *param_5,
             undefined2 param_6)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 unaff_SS;
  
  pbVar2 = param_3;
  if (0 < param_2) {
    do {
      bVar1 = *param_5;
      if ((*(int *)&DAT_1628_0b32 == 0) || (*(int *)&DAT_1628_0634 != 0)) {
        *pbVar2 = bVar1;
      }
      else {
        if ((bVar1 & 0x80) != 0) {
          bVar1 = *(byte *)((bVar1 & 0x7f) + 0x1416);
        }
        *pbVar2 = bVar1;
      }
      pbVar2 = pbVar2 + 1;
      param_2 = param_2 + -1;
      param_5 = param_5 + 1;
    } while (param_2 != 0);
  }
  return (int)pbVar2 - (int)param_3;
}


