
/* ==== FUN_10001f50 @ 10001f50 ==== 
 * signature: undefined __cdecl FUN_10001f50(int param_1, int param_2)
 * body: 10001f50-10001f81
 */

void __cdecl FUN_10001f50(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)(param_2 * 3 + -3 + param_1);
  puVar3 = (undefined1 *)(param_2 + -1 + param_1);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *puVar3;
    puVar3 = puVar3 + -1;
    puVar2[2] = uVar1;
    puVar2[1] = uVar1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + -3;
  }
  return;
}


