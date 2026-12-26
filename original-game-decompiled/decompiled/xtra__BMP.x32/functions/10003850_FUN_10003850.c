
/* ==== FUN_10003850 @ 10003850 ==== 
 * signature: undefined4 __stdcall FUN_10003850(int * param_1, undefined4 * param_2)
 * body: 10003850-100038d4
 */

/* WARNING: Removing unreachable block (ram,0x100038b0) */

undefined4 FUN_10003850(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_100043d0(puVar2);
      goto LAB_100038a5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100038a5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


