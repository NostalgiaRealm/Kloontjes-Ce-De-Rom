
/* ==== FUN_10009540 @ 10009540 ==== 
 * signature: undefined4 __cdecl FUN_10009540(int param_1, int param_2, undefined4 param_3)
 * body: 10009540-10009608
 */

undefined4 __cdecl FUN_10009540(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100097c0(*(undefined4 **)(param_1 + 0xc4),(*(int *)(param_1 + 0xc0) + param_2) * 4);
  *(undefined4 **)(param_1 + 0xc4) = puVar1;
  puVar1 = FUN_100097c0(*(undefined4 **)(param_1 + 200),(*(int *)(param_1 + 0xc0) + param_2) * 4);
  *(undefined4 **)(param_1 + 200) = puVar1;
  if ((*(int *)(param_1 + 0xc4) != 0) && (puVar1 != (undefined4 *)0x0)) {
    FUN_10009820((undefined4 *)(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0xc0) * 4),0,
                 param_2 * 4);
    FUN_10009820((undefined4 *)(*(int *)(param_1 + 0xc0) * 4 + *(int *)(param_1 + 200)),0,
                 param_2 * 4);
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + param_2;
    return 1;
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  FUN_100062b0(param_3,s__s__No_space_to_expand_strip_arr_1002f860);
  return 0;
}


