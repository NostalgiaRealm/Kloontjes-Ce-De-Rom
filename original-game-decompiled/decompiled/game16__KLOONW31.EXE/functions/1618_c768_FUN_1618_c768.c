
/* ==== FUN_1618_c768 @ 1618:c768 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_c768(int param_1, undefined2 param_2)
 * body: 1618:c768-1618:c7f7
 */

undefined2 __cdecl16far FUN_1618_c768(int param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_4;
  
  local_4 = *(uint *)(param_1 + 0x2a);
  uVar4 = local_4 | *(uint *)(param_1 + 0x28);
  uVar3 = *(uint *)(param_1 + 0x28);
  while (uVar4 != 0) {
    if (*(int *)(uVar3 + 0x3e) != 0 || *(int *)(uVar3 + 0x3c) != 0) {
      local_12 = param_1;
      local_10 = param_2;
      local_e = FUN_1580_1dde(CONCAT22(local_4,uVar3));
      local_a = *(undefined2 *)(uVar3 + 4);
      local_8 = *(undefined2 *)(uVar3 + 6);
      puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 0x3c) + 0x48);
      local_c = uVar4;
      (*(code *)*puVar2)((uint *)&UINT_1628_1580,*(undefined2 *)(uVar3 + 0x3c),
                         *(undefined2 *)(uVar3 + 0x3e),0xc72a,(uint *)&UINT_1628_1618,&local_12);
    }
    puVar1 = (uint *)(uVar3 + 0x10);
    local_4 = *(uint *)(uVar3 + 0x12);
    uVar3 = *puVar1;
    uVar4 = local_4 | *puVar1;
  }
  return 0;
}


