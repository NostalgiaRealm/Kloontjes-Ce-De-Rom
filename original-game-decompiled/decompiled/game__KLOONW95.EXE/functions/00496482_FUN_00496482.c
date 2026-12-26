
/* ==== FUN_00496482 @ 00496482 ==== 
 * signature: uint * __stdcall FUN_00496482(undefined4 param_1)
 * body: 00496482-00496553
 */

uint * FUN_00496482(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 local_6c [9];
  short local_48;
  undefined1 local_44 [14];
  char local_36;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  _memset(local_44,0,0x40);
  local_20 = 0;
  local_30 = param_1;
  local_2c = DAT_005317fa;
  local_28 = DAT_005317fe;
  local_36 = '\x02';
  local_24 = 0xe;
  iVar1 = FUN_0041775e(local_44,0x18,0,0);
  puVar2 = (uint *)FUN_004fbc46(0x20,iVar1 + 0x40);
  if (puVar2 != (uint *)0x0) {
    *(undefined4 *)(*puVar2 + 0x12) = 0x4c7;
    *(int *)(*puVar2 + 0x16) = (int)local_36;
    uVar3 = FUN_0041775e(local_44,1,0,0);
    *(undefined4 *)(*puVar2 + 0x1a) = uVar3;
    FUN_00421ab2(local_6c,puVar2,*(undefined4 *)(*puVar2 + 8));
    FUN_0041775e(local_44,2,local_6c,0);
    FUN_0041775e(local_44,4,local_6c,0);
    FUN_004fbd01(puVar2);
    if ((local_48 != 0) && (puVar2 != (uint *)0x0)) {
      FUN_00502f5f(puVar2);
      puVar2 = (uint *)0x0;
    }
  }
  return puVar2;
}


