
/* ==== FUN_1180_0c08 @ 1180:0c08 ==== 
 * signature: undefined __stdcall16far FUN_1180_0c08(char * param_1, long param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1180:0c08-1180:0c3e
 */

void __stdcall16far FUN_1180_0c08(char *param_1,long param_2,undefined4 *param_3,undefined2 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  long lVar3;
  
  piVar1 = (int *)*(undefined4 *)((int)*param_3 + 8);
  lVar3 = FUN_1188_004e(param_2,(int *)piVar1,(int)((ulong)piVar1 >> 0x10));
  puVar2 = (undefined4 *)*(undefined4 *)((int)*param_3 + 8);
  FUN_1180_065c(param_1,(int)lVar3,(int)((ulong)lVar3 >> 0x10),(undefined4 *)puVar2,
                (int)((ulong)puVar2 >> 0x10));
  return;
}


