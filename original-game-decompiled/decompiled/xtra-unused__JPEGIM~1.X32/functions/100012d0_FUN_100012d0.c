
/* ==== FUN_100012d0 @ 100012d0 ==== 
 * signature: undefined4 __stdcall FUN_100012d0(int * param_1, undefined4 * param_2)
 * body: 100012d0-10001354
 */

/* WARNING: Removing unreachable block (ram,0x10001330) */

undefined4 FUN_100012d0(int *param_1,undefined4 *param_2)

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
      puVar2 = FUN_10001500(puVar2);
      goto LAB_10001325;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10001325:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


