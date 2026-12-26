
/* ==== FUN_1248_079a @ 1248:079a ==== 
 * signature: undefined __stdcall16far FUN_1248_079a(void)
 * body: 1248:079a-1248:0829
 */

void __stdcall16far FUN_1248_079a(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *in_stack_0000000c;
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(in_stack_00000010 + 0x82) + 0x13) & 0x80) != 0)
  {
    puVar1 = (undefined4 *)*(undefined4 *)(in_stack_00000010 + 0x9c);
    iVar3 = 1;
    if (0 < **(int **)puVar1 + 1) {
      do {
        iVar2 = (*in_stack_0000000c)();
        if (iVar2 != 0) {
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= *(int *)*puVar1 + 1);
    }
  }
  return;
}


