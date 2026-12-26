
/* ==== FUN_1608_af36 @ 1608:af36 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_af36(uint param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1608:af36-1608:af7b
 */

undefined4 __stdcall16far
FUN_1608_af36(uint param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_15e8_3fb0(param_1,&param_2,unaff_SS,(int)param_4,(int)((ulong)param_4 >> 0x10));
  puVar3 = (undefined4 *)FUN_1608_aefa(param_1,&DAT_1620_e890);
  puVar1 = DAT_1628_2822;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3;
  }
  uVar4 = FUN_12e8_00a6((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),uVar2);
  return uVar4;
}


