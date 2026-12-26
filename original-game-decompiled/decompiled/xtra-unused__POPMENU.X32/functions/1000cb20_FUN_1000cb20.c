
/* ==== FUN_1000cb20 @ 1000cb20 ==== 
 * signature: int __cdecl FUN_1000cb20(int * param_1, undefined4 * param_2)
 * body: 1000cb20-1000cb70;1000cb76-1000cbdd
 */

int __cdecl FUN_1000cb20(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  byte local_104 [256];
  
  *param_2 = 3;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,5,local_104,0xff);
  if (iVar1 == 0) {
    iVar2 = FUN_10016b00(local_104,(byte *)s_Director_1003f05c,0);
    if (iVar2 == 0) {
      iVar2 = FUN_10016b00(local_104,(byte *)s_Authorware_1003f068,0);
      if (iVar2 != 0) {
        *param_2 = 2;
      }
    }
    else {
      *param_2 = 1;
    }
  }
  return iVar1;
}


