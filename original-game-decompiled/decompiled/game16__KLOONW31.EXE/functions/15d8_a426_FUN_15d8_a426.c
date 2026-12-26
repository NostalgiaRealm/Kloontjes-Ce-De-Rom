
/* ==== FUN_15d8_a426 @ 15d8:a426 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_a426(long param_1, long param_2)
 * body: 15d8:a426-15d8:a47c;15d8:a47e-15d8:a4a4
 */

undefined4 __stdcall16far FUN_15d8_a426(long param_1,long param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined4 *puVar4;
  undefined1 local_12e [282];
  long local_14;
  long local_10;
  undefined2 local_8;
  undefined2 local_4;
  
  uVar3 = FUN_12d0_0c52();
  puVar4 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar3));
  local_8 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined4 *)puVar4;
  if ((param_2 == 0) || (param_1 == 0)) {
    uVar3 = 2;
    local_4 = 0x8004;
  }
  else {
    local_14 = param_2;
    local_10 = param_1;
    puVar1 = (undefined2 *)((int)*puVar4 + 0xc);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,local_8,0xa2f4,(uint *)&UINT_1628_15d8,
                       local_12e);
    uVar3 = 0;
    local_4 = 0;
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,local_8);
  return CONCAT22(local_4,uVar3);
}


