
/* ==== FUN_0043fdf4 @ 0043fdf4 ==== 
 * signature: undefined4 * __stdcall FUN_0043fdf4(short * param_1)
 * body: 0043fdf4-00440015
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0043fdf4(short *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  code *local_c;
  undefined2 local_6;
  
  if (*(int *)(DAT_005365d0 + 0x68) == 0) {
    local_c = FUN_00440016;
  }
  else {
    local_c = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x30);
  }
  puVar3 = FUN_004a7c33(10);
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)*puVar3;
    *puVar1 = 10;
    uVar2 = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)param_1;
    *(undefined4 *)(puVar1 + 3) = uVar2;
    FUN_004100c4((undefined1 *)puVar1,10);
    *(undefined4 **)(DAT_005365d0 + 0x5c) = puVar3;
    FUN_004bae1e(0,0,(byte *)0x0);
    local_6 = 0x11;
    FUN_00410019((undefined1 *)&local_6);
    (*local_c)(&local_6,2);
    local_6 = 0x2ff;
    FUN_00410019((undefined1 *)&local_6);
    (*local_c)(&local_6,2);
    local_6 = 0xc00;
    FUN_00410019((undefined1 *)&local_6);
    (*local_c)(&local_6,2);
    local_24 = 0xffffffff;
    local_20 = (int)param_1[1] << 0x10;
    local_1c = (int)*param_1 << 0x10;
    local_10 = 0;
    local_18 = (int)param_1[3] << 0x10;
    local_14 = (int)param_1[2] << 0x10;
    FUN_004100a2((undefined1 *)&local_24,0x18);
    (*local_c)(&local_24,0x18);
    FUN_0043fd13();
    DAT_0053704a = 1;
    FUN_004deccb((undefined2 *)&DAT_00537052,1,1);
    DAT_00537034 = 8;
    _DAT_00537056 = DAT_00537052;
    _DAT_00537030 = DAT_00537052;
    _memset(&DAT_00537010,-1,8);
    _memset(&DAT_00537018,-1,8);
    DAT_00537024 = thunk_FUN_004290c3();
    *(undefined2 *)*DAT_00537024 = 0;
    _memset((void *)(*DAT_00537024 + 0x14),-1,8);
    DAT_00537020 = thunk_FUN_004290c3();
    *(undefined2 *)*DAT_00537020 = 0;
    _memset((void *)(*DAT_00537020 + 0x14),0,8);
    DAT_00537028 = thunk_FUN_004290c3();
    *(undefined2 *)*DAT_00537028 = 0;
    _memset((void *)(*DAT_00537028 + 0x14),-1,8);
    _DAT_00537042 = *(undefined4 *)(DAT_005365d0 + 0x10);
    _DAT_00537062 = 0x21;
    _DAT_00537066 = 0x1e;
    _memset(&DAT_0053706a,0,6);
    _memset(&DAT_00537070,-1,6);
    DAT_00537060 = 0x8000;
    FUN_004d5162();
    FUN_004dc67b();
    puVar4 = puVar3;
  }
  return puVar4;
}


