
/* ==== FUN_1618_d108 @ 1618:d108 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_d108(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 * param_7, int param_8)
 * body: 1618:d108-1618:d122;1618:d124-1618:d166
 */

undefined2 __cdecl16far
FUN_1618_d108(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 *param_7,int param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    uVar1 = 0x50;
  }
  else {
    lVar2 = _HREAD(unaff_CS,param_5,param_6,param_3,param_4);
    if (lVar2 != -1) {
      if (param_8 != 0 || param_7 != (undefined2 *)0x0) {
        *param_7 = (int)lVar2;
        param_7[1] = (int)((ulong)lVar2 >> 0x10);
      }
      return 0;
    }
    uVar1 = 0x53;
  }
  return uVar1;
}


