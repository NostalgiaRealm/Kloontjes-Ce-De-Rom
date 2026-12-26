
/* ==== FUN_100098a0 @ 100098a0 ==== 
 * signature: undefined4 __stdcall FUN_100098a0(int * param_1, undefined4 * param_2)
 * body: 100098a0-10009927
 */

/* WARNING: Removing unreachable block (ram,0x10009903) */

undefined4 FUN_100098a0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  local_4 = 0;
  puVar3 = (undefined4 *)FUN_10008800(0x134,(int *)param_1[3]);
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = *param_1;
    puVar3[1] = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    puVar3[2] = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = FUN_10009930(puVar3);
      goto LAB_100098f8;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_100098f8:
  if (puVar3 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar3;
  return local_4;
}


