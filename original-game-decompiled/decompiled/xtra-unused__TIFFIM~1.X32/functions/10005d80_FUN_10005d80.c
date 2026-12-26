
/* ==== FUN_10005d80 @ 10005d80 ==== 
 * signature: undefined4 __stdcall FUN_10005d80(int * param_1, undefined4 * param_2)
 * body: 10005d80-10005e07
 */

/* WARNING: Removing unreachable block (ram,0x10005de3) */

undefined4 FUN_10005d80(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_100041f0(0x868,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1002f0cc = DAT_1002f0cc + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10005e10(puVar2);
      goto LAB_10005dd8;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10005dd8:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


