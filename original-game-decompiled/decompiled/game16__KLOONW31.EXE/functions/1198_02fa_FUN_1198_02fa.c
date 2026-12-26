
/* ==== FUN_1198_02fa @ 1198:02fa ==== 
 * signature: undefined4 __stdcall16far FUN_1198_02fa(uint * param_1)
 * body: 1198:02fa-1198:0355
 */

undefined4 __stdcall16far FUN_1198_02fa(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_1198_0af6('\0',(byte *)0x0,0,(uint *)param_1,(int)((ulong)param_1 >> 0x10));
  uVar6 = FUN_1170_0030(param_1);
  uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
  puVar2 = FUN_1198_05a2();
  iVar4 = *(int *)(iVar1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168;
  uVar5 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
  iVar1 = (int)*DAT_1628_0bea;
  *(undefined2 *)(iVar1 + iVar4 + -0x13e) = puVar2;
  *(undefined2 *)(iVar1 + iVar4 + -0x13c) = uVar3;
  uVar6 = FUN_1170_0030(uVar6);
  return uVar6;
}


