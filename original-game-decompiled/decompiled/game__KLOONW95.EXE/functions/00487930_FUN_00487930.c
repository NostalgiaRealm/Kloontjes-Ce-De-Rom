
/* ==== FUN_00487930 @ 00487930 ==== 
 * signature: undefined __stdcall FUN_00487930(void)
 * body: 00487930-0048799e
 */

void FUN_00487930(void)

{
  undefined4 *puVar1;
  int local_8;
  int *local_4;
  
  local_4 = (int *)FUN_00502f4f(0x52,3);
  if (local_4 == (int *)0x0) {
    FUN_004816f0(2);
  }
  else {
    puVar1 = (undefined4 *)*local_4;
    *puVar1 = &PTR_FUN_00529410;
    puVar1[1] = 1;
    *(undefined1 *)(puVar1 + 2) = 0x10;
    *(undefined1 *)((int)puVar1 + 10) = 0xff;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined2 *)((int)puVar1 + 0x16) = 100;
    *(undefined2 *)(puVar1 + 5) = 100;
    *(undefined2 *)((int)puVar1 + 0x1a) = 100;
    *(undefined2 *)(puVar1 + 6) = 100;
    *(undefined1 *)(puVar1 + 0x14) = 1;
    local_8 = 6;
    FUN_00482f0c(&local_8);
  }
  return;
}


