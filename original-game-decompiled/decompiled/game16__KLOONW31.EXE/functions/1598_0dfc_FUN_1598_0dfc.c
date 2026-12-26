
/* ==== FUN_1598_0dfc @ 1598:0dfc ==== 
 * signature: undefined4 * __cdecl16far FUN_1598_0dfc(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1598:0dfc-1598:0eb2;1598:0eb4-1598:0ebb
 */

undefined4 * __cdecl16far
FUN_1598_0dfc(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined4 *)puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined2 *)puVar5 = 0x2e46;
    *(undefined2 *)((int)puVar2 + 2) = (uint *)&UINT_1628_1620;
    *(undefined4 **)(puVar2 + 1) = (undefined4 *)param_1;
    *(undefined2 *)((int)puVar2 + 6) = (int)((ulong)param_1 >> 0x10);
    *(undefined2 *)(puVar2 + 3) = param_2;
    *(undefined2 *)((int)puVar2 + 0xe) = param_3;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *(undefined2 *)(puVar2 + 4) = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    *(undefined2 *)((int)puVar2 + 0x16) = 0;
    *(undefined2 *)((int)puVar2 + 0x1a) = 0;
    *(undefined2 *)(puVar2 + 6) = 0;
    puVar1 = (undefined2 *)((int)*puVar5 + 4);
    (*(code *)*puVar1)();
    if (param_5 == 0 && param_4 == 0) {
      param_4 = 4;
      param_5 = 0;
    }
    uVar3 = FUN_1618_ca20((int)puVar2,uVar4,param_4,param_5,(int *)0x0,0);
    if ((char)uVar3 == '\0') {
      puVar1 = (undefined2 *)((int)*puVar5 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1618,puVar5);
      return (undefined4 *)0x0;
    }
  }
  return puVar2;
}


