
/* ==== FUN_1470_0984 @ 1470:0984 ==== 
 * signature: undefined4 * __cdecl16far FUN_1470_0984(undefined4 * param_1, char * param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1470:0984-1470:0a51
 */

undefined4 * __cdecl16far
FUN_1470_0984(undefined4 *param_1,char *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar6 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined4 *)puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined2 *)puVar6 = 0x2e76;
    *(undefined2 *)((int)puVar2 + 2) = (uint *)&UINT_1628_1620;
    *(undefined4 **)(puVar2 + 1) = (undefined4 *)param_1;
    *(undefined2 *)((int)puVar2 + 6) = uVar5;
    pcVar3 = FUN_1580_1196((undefined4 *)param_1,uVar5,(char *)CONCAT22(param_3,param_2));
    *(char **)(puVar2 + 6) = pcVar3;
    *(undefined2 *)((int)puVar2 + 0x1a) = uVar5;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)(puVar2 + 3) = param_4;
    *(undefined2 *)((int)puVar2 + 0xe) = param_5;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *(undefined2 *)(puVar2 + 4) = 0;
    *(undefined2 *)((int)puVar2 + 0x16) = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    *(undefined2 *)((int)puVar2 + 0x1e) = 0;
    *(undefined2 *)(puVar2 + 7) = 0;
    *(undefined2 *)((int)puVar2 + 0x22) = 0;
    *(undefined2 *)(puVar2 + 8) = 0;
    *(undefined2 *)(puVar2 + 0xc) = 0xffff;
    puVar1 = (undefined2 *)((int)*puVar6 + 4);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar6);
    if (*(int *)((int)puVar2 + 0x1a) == 0 && *(int *)(puVar2 + 6) == 0) {
      puVar1 = (undefined2 *)((int)*puVar6 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar6);
      return (undefined4 *)0x0;
    }
  }
  return puVar2;
}


