
/* ==== FUN_10001fc0 @ 10001fc0 ==== 
 * signature: byte __stdcall FUN_10001fc0(int * param_1, int param_2, int param_3, byte param_4, int param_5)
 * body: 10001fc0-10002017
 */

byte FUN_10001fc0(int *param_1,int param_2,int param_3,byte param_4,int param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  if ((param_4 & 0x20) != 0) {
    bVar3 = *(byte *)(param_5 + 2);
    thunk_FUN_10006450(param_1);
    iVar2 = param_2 * 0x14 + 2 + *param_1;
    if (param_2 <= param_3) {
      iVar1 = (param_3 - param_2) + 1;
      do {
        bVar3 = bVar3 & *(byte *)(iVar2 + 10);
        iVar2 = iVar2 + 0x14;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    thunk_FUN_10006470(param_1);
    return bVar3;
  }
  return 0;
}


