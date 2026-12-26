
/* ==== FUN_15d8_a258 @ 15d8:a258 ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_a258(void)
 * body: 15d8:a258-15d8:a2f2
 */

undefined2 __cdecl16far FUN_15d8_a258(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 *in_stack_00000020;
  undefined2 in_stack_00000022;
  undefined4 *in_stack_00000028;
  
  lVar5 = FUN_1580_0000();
  if ((((lVar5 == 0) && (lVar5 = FUN_1580_0000(), lVar5 == 0)) &&
      (lVar5 = FUN_1580_0000(), lVar5 == 0)) &&
     ((lVar5 = FUN_1580_0000(), lVar5 == 0 && (lVar5 = FUN_1580_0000(), lVar5 == 0)))) {
    return 0;
  }
  uVar4 = (undefined2)((ulong)in_stack_00000028 >> 0x10);
  puVar3 = (undefined4 *)in_stack_00000028;
  *(undefined2 *)((int)puVar3 + 0x122) = 1;
  for (iVar2 = 4; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = in_stack_00000020;
    in_stack_00000020 = in_stack_00000020 + 1;
    *puVar3 = *puVar1;
  }
  return 0xffff;
}


