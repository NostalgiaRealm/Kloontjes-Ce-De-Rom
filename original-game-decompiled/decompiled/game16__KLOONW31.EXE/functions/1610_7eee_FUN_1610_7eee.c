
/* ==== FUN_1610_7eee @ 1610:7eee ==== 
 * signature: undefined2 __stdcall16far FUN_1610_7eee(undefined4 * param_1, undefined4 param_2)
 * body: 1610:7eee-1610:7f18;1610:7f1a-1610:7f38;1610:7f3a-1610:7f7c;1610:7f7e-1610:7f86
 */

undefined2 __stdcall16far FUN_1610_7eee(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  long *plVar3;
  undefined2 local_4;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_1610_7e9a((int)param_2,(int)((ulong)param_2 >> 0x10));
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)((int)*puVar1 + 2) == '\0') {
      puVar2 = FUN_1098_0000(1,puVar1);
    }
    else {
      plVar3 = FUN_1610_8aaa('\0',puVar1);
      if (plVar3 == (long *)0x0) {
        return 0xff94;
      }
      puVar2 = (uint *)FUN_1610_8c60('\x01',plVar3);
      FUN_1610_816a((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
    }
    local_4 = (undefined2)((ulong)puVar2 >> 0x10);
    if (puVar2 == (uint *)0x0) {
      return 0xff94;
    }
    *(uint **)param_1 = (uint *)puVar2;
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = local_4;
  }
  return 0;
}


