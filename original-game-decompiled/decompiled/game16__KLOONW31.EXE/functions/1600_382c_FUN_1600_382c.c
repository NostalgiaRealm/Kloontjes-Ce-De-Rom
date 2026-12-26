
/* ==== FUN_1600_382c @ 1600:382c ==== 
 * signature: int __stdcall16far FUN_1600_382c(int param_1, byte * param_2, undefined2 param_3, byte * param_4, undefined2 param_5)
 * body: 1600:382c-1600:38a2
 */

int __stdcall16far
FUN_1600_382c(int param_1,byte *param_2,undefined2 param_3,byte *param_4,undefined2 param_5)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 unaff_SS;
  
  pbVar2 = param_2;
  if (0 < param_1) {
    do {
      bVar1 = *param_4;
      if ((*(int *)&DAT_1628_0b32 == 0) || (*(int *)&DAT_1628_0634 != 0)) {
        *pbVar2 = bVar1;
      }
      else {
        if ((bVar1 & 0x80) != 0) {
          bVar1 = *(byte *)((bVar1 & 0x7f) + 0x1396);
        }
        *pbVar2 = bVar1;
      }
      pbVar2 = pbVar2 + 1;
      param_1 = param_1 + -1;
      param_4 = param_4 + 1;
    } while (param_1 != 0);
  }
  return (int)pbVar2 - (int)param_2;
}


