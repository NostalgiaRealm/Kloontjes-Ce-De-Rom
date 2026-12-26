
/* ==== FUN_1000a940 @ 1000a940 ==== 
 * signature: uint __cdecl FUN_1000a940(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000a940-1000a9a3
 */

uint __cdecl FUN_1000a940(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 local_4;
  
  if (*(uint *)(param_2 + 2) < 5) {
    local_4 = *(undefined4 *)(param_2 + 4);
    if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
      FUN_1000bc40((undefined1 *)&local_4);
    }
    FUN_10009850(param_3,&local_4,*(uint *)(param_2 + 2));
    return 1;
  }
  uVar1 = FUN_1000a800(param_1,param_2,param_3);
  return uVar1;
}


