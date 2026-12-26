
/* ==== FUN_1600_ceb4 @ 1600:ceb4 ==== 
 * signature: long __stdcall16far FUN_1600_ceb4(undefined4 param_1, undefined4 param_2)
 * body: 1600:ceb4-1600:cee0;1600:cee2-1600:cf4e
 */

long __stdcall16far FUN_1600_ceb4(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined4 *puVar4;
  long lVar5;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_16;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;
  undefined2 local_8;
  long local_6;
  
  local_6 = 0;
  uVar3 = FUN_12d0_0c52();
  puVar4 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar3));
  local_c = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined4 *)puVar4;
  if (local_c == 0 && puVar2 == (undefined4 *)0x0) {
    local_6 = -0x7ffbffec;
  }
  else {
    local_1c = param_2;
    local_14 = param_1;
    local_10 = 0;
    puVar1 = (undefined2 *)((int)*puVar4 + 0xc);
    local_18 = puVar2;
    local_16 = local_c;
    lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,local_c,0xcc40,(uint *)&UINT_1628_1600
                               ,&local_1c);
    local_8 = (undefined2)((ulong)lVar5 >> 0x10);
    if (lVar5 != 0) {
      local_6 = lVar5;
    }
  }
  if (local_c != 0 || puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,local_c);
  }
  return local_6;
}


