
/* ==== FUN_15d8_0b2a @ 15d8:0b2a ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_0b2a(int * param_1)
 * body: 15d8:0b2a-15d8:0b97
 */

undefined2 __stdcall16far FUN_15d8_0b2a(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  if (*(int *)((int)DAT_1628_25c2 + 0xad6) == 0) {
    uVar6 = FUN_15d8_0ace(param_1);
    puVar4 = FUN_1068_05e8(1,uVar6);
    uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    iVar2 = (int)DAT_1628_25c2;
    *(undefined2 *)(iVar2 + 0xadc) = (uint *)puVar4;
    *(undefined2 *)(iVar2 + 0xade) = (int)((ulong)puVar4 >> 0x10);
    uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    if (*(long *)((int)DAT_1628_25c2 + 0xadc) == 0) {
      return 0;
    }
    uVar5 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)DAT_1628_25c2 + 0xadc));
    uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    iVar2 = (int)DAT_1628_25c2;
    *(undefined2 *)(iVar2 + 0xad8) = (int)uVar5;
    *(undefined2 *)(iVar2 + 0xada) = (int)((ulong)uVar5 >> 0x10);
  }
  piVar1 = (int *)((int)DAT_1628_25c2 + 0xad6);
  *piVar1 = *piVar1 + 1;
  return 1;
}


