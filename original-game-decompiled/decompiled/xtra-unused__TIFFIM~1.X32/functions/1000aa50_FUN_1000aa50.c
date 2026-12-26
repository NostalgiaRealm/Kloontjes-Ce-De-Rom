
/* ==== FUN_1000aa50 @ 1000aa50 ==== 
 * signature: float10 __cdecl FUN_1000aa50(undefined4 * param_1, ushort * param_2)
 * body: 1000aa50-1000aab0
 */

float10 __cdecl FUN_1000aa50(undefined4 *param_1,ushort *param_2)

{
  uint uVar1;
  int iVar2;
  float local_c;
  uint local_8;
  uint local_4;
  
  uVar1 = FUN_1000a800(param_1,param_2,&local_8);
  if (uVar1 != 0) {
    iVar2 = FUN_1000a9b0(param_1,param_2,local_8,local_4,&local_c);
    if (iVar2 != 0) {
      return (float10)local_c;
    }
  }
  return (float10)1.0;
}


