
/* ==== FUN_10003b50 @ 10003b50 ==== 
 * signature: undefined4 __stdcall FUN_10003b50(int * param_1, undefined4 * param_2)
 * body: 10003b50-10003bd7
 */

/* WARNING: Removing unreachable block (ram,0x10003bb3) */

undefined4 FUN_10003b50(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10002140(0x86c,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1002f044 = DAT_1002f044 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10003be0(puVar2);
      goto LAB_10003ba8;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003ba8:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


