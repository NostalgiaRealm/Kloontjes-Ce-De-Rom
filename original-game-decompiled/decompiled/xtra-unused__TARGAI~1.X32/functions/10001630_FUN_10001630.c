
/* ==== FUN_10001630 @ 10001630 ==== 
 * signature: undefined4 __stdcall FUN_10001630(int * param_1, undefined4 * param_2)
 * body: 10001630-100016b4
 */

/* WARNING: Removing unreachable block (ram,0x10001690) */

undefined4 FUN_10001630(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10001720(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10009034 = DAT_10009034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001d10(puVar2);
      goto LAB_10001685;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001685:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


