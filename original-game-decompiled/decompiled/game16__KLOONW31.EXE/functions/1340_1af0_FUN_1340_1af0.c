
/* ==== FUN_1340_1af0 @ 1340:1af0 ==== 
 * signature: undefined __stdcall16far FUN_1340_1af0(undefined4 * param_1, undefined4 param_2)
 * body: 1340:1af0-1340:1b26;1340:1b28-1340:1b39
 */

void __stdcall16far FUN_1340_1af0(undefined4 *param_1,undefined4 param_2)

{
  long lVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  
  lVar1 = *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
  if ((lVar1 != 0) && (*(long *)((int)lVar1 + 0x24) != 0)) {
    puVar2 = (undefined2 *)((int)lVar1 + 0x24);
    (*(code *)*puVar2)();
    return;
  }
  FUN_1340_18b6((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),param_2);
  return;
}


