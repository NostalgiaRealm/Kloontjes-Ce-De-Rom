
/* ==== FUN_15f0_c996 @ 15f0:c996 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_c996(undefined4 * param_1)
 * body: 15f0:c996-15f0:ca31
 */

undefined4 __stdcall16far FUN_15f0_c996(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined4 *puVar4;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  int local_4;
  
  local_a = *(undefined4 *)((int)*param_1 + 0x24);
  local_e = (undefined4 *)0x0;
  local_12 = 0;
  uVar3 = FUN_12d0_0c52();
  puVar4 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar3));
  local_4 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined4 *)puVar4;
  if (local_4 != 0 || puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar4 + 0x24);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,local_4,local_a,0,&local_e);
    if (local_e != (undefined4 *)0x0) {
      (*(code *)*(undefined2 *)(undefined2 *)*local_e)
                ((uint *)&UINT_1628_1580,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10),0x2516,
                 (uint *)&UINT_1628_1620,&local_12);
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)();
    }
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)();
  }
  return local_12;
}


