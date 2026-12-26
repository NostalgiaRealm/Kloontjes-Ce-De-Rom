
/* ==== FUN_1610_7864 @ 1610:7864 ==== 
 * signature: undefined __stdcall16far FUN_1610_7864(undefined1 param_1, undefined2 * param_2)
 * body: 1610:7864-1610:78ab
 */

void __stdcall16far FUN_1610_7864(undefined1 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  if (0x103 < (int)puVar1[4]) {
    FUN_1610_781c(puVar1,uVar2);
  }
  puVar1[4] = puVar1[4] + 1;
  *(undefined1 *)((int)puVar1 + puVar1[4] + 10) = param_1;
  *(undefined1 *)((int)puVar1 + puVar1[4] + 0xb) = 0;
  *(byte *)(puVar1 + 5) = ((char)puVar1[4] + 1U & -((uint)puVar1[4] < 0xff)) - 1;
  return;
}


