
/* ==== FUN_1128_0050 @ 1128:0050 ==== 
 * signature: undefined __stdcall16far FUN_1128_0050(byte param_1, long param_2)
 * body: 1128:0050-1128:0096
 */

void __stdcall16far FUN_1128_0050(byte param_1,long param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = (int)param_2;
    if ((param_1 & 0x20) == 0) {
      *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) & 0x7f;
    }
    else {
      *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) | 0x80;
    }
    if ((param_1 & 0x40) != 0) {
      *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) | 0x40;
      return;
    }
    *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) & 0xbf;
  }
  return;
}


