
/* ==== FUN_15c0_9cf0 @ 15c0:9cf0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_9cf0(undefined4 param_1)
 * body: 15c0:9cf0-15c0:9d37
 */

void __stdcall16far FUN_15c0_9cf0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_8;
  uint local_4;
  
  local_8 = DAT_1628_013e;
  local_4 = GETMODULEFILENAME(unaff_CS,0x104,param_1);
  if (4 < local_4) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined2 *)((int)param_1 + local_4 + -3);
    puVar4 = &local_8;
    for (iVar3 = 1; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      *puVar2 = *(undefined2 *)puVar1;
    }
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  }
  return;
}


