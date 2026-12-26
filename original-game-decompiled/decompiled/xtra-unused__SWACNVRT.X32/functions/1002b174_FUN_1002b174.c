
/* ==== FUN_1002b174 @ 1002b174 ==== 
 * signature: uint __cdecl FUN_1002b174(undefined4 * param_1, int * param_2, byte * param_3, int param_4)
 * body: 1002b174-1002b1b5
 */

uint __cdecl FUN_1002b174(undefined4 *param_1,int *param_2,byte *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  ushort local_10 [6];
  
  uVar2 = FUN_1002a9a6(local_10,param_2,param_3,param_4,0,0,0);
  bVar1 = FUN_1002884f(local_10,param_1);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    uVar2 = uVar2 | 2;
  }
  return uVar2;
}


