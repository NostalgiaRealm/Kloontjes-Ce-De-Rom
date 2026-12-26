
/* ==== FUN_005061f0 @ 005061f0 ==== 
 * signature: uint __cdecl FUN_005061f0(undefined4 param_1, int * param_2)
 * body: 005061f0-0050620f
 */

uint __cdecl FUN_005061f0(undefined4 param_1,int *param_2)

{
  iRam00000ff4 = (**(code **)(*param_2 + 0xc))(param_2);
  return -(uint)(iRam00000ff4 == 0) & 0x80040002;
}


