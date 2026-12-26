
/* ==== FUN_100121e0 @ 100121e0 ==== 
 * signature: undefined4 __cdecl FUN_100121e0(undefined4 * param_1, byte * param_2, int param_3)
 * body: 100121e0-10012221
 */

undefined4 __cdecl FUN_100121e0(undefined4 *param_1,byte *param_2,int param_3)

{
  int iVar1;
  
  while( true ) {
    if (param_3 < 1) {
      return 1;
    }
    iVar1 = FUN_10011ed0(param_1,param_2,param_1[9]);
    if (iVar1 == 0) break;
    param_3 = param_3 - param_1[0x62];
    param_2 = param_2 + param_1[0x62];
  }
  return 0;
}


