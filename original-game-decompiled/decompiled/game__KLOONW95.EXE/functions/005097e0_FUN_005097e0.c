
/* ==== FUN_005097e0 @ 005097e0 ==== 
 * signature: int __cdecl FUN_005097e0(undefined4 * param_1, byte * param_2, short param_3, undefined4 param_4)
 * body: 005097e0-00509808
 */

int __cdecl FUN_005097e0(undefined4 *param_1,byte *param_2,short param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00509560(param_1,param_2,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_4;
    return (int)puVar1 + 10;
  }
  return 0;
}


