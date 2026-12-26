
/* ==== FUN_15c0_53ba @ 15c0:53ba ==== 
 * signature: undefined __stdcall16far FUN_15c0_53ba(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:53ba-15c0:5466
 */

void __stdcall16far FUN_15c0_53ba(undefined4 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined4 local_a;
  
  puVar1 = (undefined1 *)*param_1;
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined1 *)puVar1;
  *puVar1 = 0x10;
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)*param_1 + 4);
  puVar2[1] = 0;
  puVar2[2] = 0xff;
  puVar2[3] = 0;
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)0x4606;
  local_a = (int *)CONCAT22(DAT_1628_1bd6,(int *)0x4604);
  *(undefined2 *)(puVar2 + 0xc) = *(undefined2 *)0x4604;
  if (param_1[1] == 0) {
    *(int *)(puVar2 + 0x12) = *(int *)0x460a - *(int *)0x4606;
    *(int *)(puVar2 + 0x10) = *(int *)0x4608 - *local_a;
  }
  param_1[2] = local_a;
  FUN_15c0_52b6((undefined4 *)CONCAT22(param_2,param_1));
  return;
}


