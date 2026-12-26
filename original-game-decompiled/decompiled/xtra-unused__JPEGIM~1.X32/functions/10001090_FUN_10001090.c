
/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: undefined4 __stdcall FUN_10001090(int * param_1, undefined4 * param_2)
 * body: 10001090-10001114
 */

/* WARNING: Removing unreachable block (ram,0x100010f0) */

undefined4 FUN_10001090(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10002170(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100140e0 = DAT_100140e0 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_100014c0(puVar2);
      goto LAB_100010e5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100010e5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


