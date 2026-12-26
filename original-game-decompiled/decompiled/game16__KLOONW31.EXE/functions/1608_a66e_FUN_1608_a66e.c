
/* ==== FUN_1608_a66e @ 1608:a66e ==== 
 * signature: undefined4 __stdcall16far FUN_1608_a66e(long param_1, undefined4 param_2, undefined4 param_3)
 * body: 1608:a66e-1608:a712
 */

undefined4 __stdcall16far FUN_1608_a66e(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_3e [58];
  int local_4;
  
  puVar3 = (undefined4 *)FUN_1608_a760((undefined1 *)CONCAT22(unaff_SS,local_3e),param_3);
  local_4 = (int)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined4 *)puVar3;
  uVar2 = 0;
  uVar4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    if (param_1 == -1) {
      param_1 = 0;
    }
    FUN_1068_03a2(0,(long *)((int)puVar1 + 0x551a),local_4);
    puVar1[2] = param_2;
    *puVar1 = 0x14;
    *(undefined2 *)(puVar1 + 1) = 0x14;
    *(undefined2 *)((int)puVar1 + 6) = 0;
    *(undefined2 *)((int)puVar1 + 0x5f1a) = 0;
    *(undefined2 *)(puVar1 + 4) = 0x14;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined2 *)(puVar1 + 5) = 0x14;
    *(undefined2 *)((int)puVar1 + 0x16) = 0;
    *(long *)((int)puVar1 + 0x5156) = param_1;
    FUN_1068_03e0((undefined4 *)CONCAT22(local_4,puVar1));
    FUN_11a8_0316(puVar1,local_4);
    uVar4 = FUN_1608_a7a0((undefined1 *)CONCAT22(unaff_SS,local_3e));
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  }
  return CONCAT22(uVar2,(int)uVar4);
}


