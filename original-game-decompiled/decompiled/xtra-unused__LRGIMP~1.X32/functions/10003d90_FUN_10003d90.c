
/* ==== FUN_10003d90 @ 10003d90 ==== 
 * signature: undefined4 __stdcall FUN_10003d90(int * param_1, undefined4 * param_2)
 * body: 10003d90-10003e17
 */

/* WARNING: Removing unreachable block (ram,0x10003df3) */

undefined4 FUN_10003d90(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_100025b0(0x848,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000c048 = DAT_1000c048 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10003e20(puVar2);
      goto LAB_10003de8;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003de8:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}


