
/* ==== FUN_1000159b @ 1000159b ==== 
 * signature: undefined4 __stdcall FUN_1000159b(int * param_1, undefined4 * param_2)
 * body: 1000159b-1000161a
 */

/* WARNING: Removing unreachable block (ram,0x100015f9) */

undefined4 FUN_1000159b(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_100055a5(0x1378,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10001623(puVar2);
      goto LAB_100015ef;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100015ef:
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_8;
}


