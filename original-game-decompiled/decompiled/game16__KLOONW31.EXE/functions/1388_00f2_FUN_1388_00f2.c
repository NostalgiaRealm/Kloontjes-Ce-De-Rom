
/* ==== FUN_1388_00f2 @ 1388:00f2 ==== 
 * signature: undefined2 __stdcall16far FUN_1388_00f2(long param_1, int * param_2, undefined2 param_3)
 * body: 1388:00f2-1388:0178
 */

undefined2 __stdcall16far FUN_1388_00f2(long param_1,int *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 *puVar2;
  long lVar3;
  
  lVar3 = (*(long *)((int)*(undefined4 *)param_2 + 8) - param_1) + -1;
  if (0 < lVar3) {
    puVar2 = (undefined2 *)((int)(param_1 << 4) + *param_2 + 0x10);
    FUN_1120_0a98(lVar3 * 0x10,(undefined2 *)CONCAT22(param_2[1],puVar2),
                  (undefined2 *)
                  CONCAT22(param_2[1] + (-(uint)((undefined2 *)0xffef < puVar2) & 0xd4),puVar2 + 8))
    ;
  }
  plVar1 = (long *)((int)*(undefined4 *)param_2 + 8);
  *plVar1 = *plVar1 + -1;
  return 0;
}


