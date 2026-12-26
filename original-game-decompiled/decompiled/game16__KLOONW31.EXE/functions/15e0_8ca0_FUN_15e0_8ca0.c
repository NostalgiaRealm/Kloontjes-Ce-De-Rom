
/* ==== FUN_15e0_8ca0 @ 15e0:8ca0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8ca0(undefined2 * param_1)
 * body: 15e0:8ca0-15e0:8cd7
 */

void __stdcall16far FUN_15e0_8ca0(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = 0x46586d70;
  lVar4 = 0x400;
  puVar1 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0xc);
  plVar3 = FUN_15e0_bf64(0,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  iVar2 = FUN_1488_0ee0('\0',plVar3,lVar4,lVar5,param_1);
  *(int *)0x4656 = iVar2;
  return;
}


