
/* ==== FUN_1608_f2e8 @ 1608:f2e8 ==== 
 * signature: uint * __stdcall16far FUN_1608_f2e8(long * param_1, long param_2, undefined4 param_3)
 * body: 1608:f2e8-1608:f3d9
 */

uint * __stdcall16far FUN_1608_f2e8(long *param_1,long param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  uint *puVar6;
  
  *param_1 = 0;
  if ((param_2 < 0x10000) && ((param_2 < 0 || ((uint)param_2 == 0)))) {
    param_2 = 10;
  }
  param_2 = CONCAT22(param_2._2_2_ + (uint)(0xfffe < (uint)param_2),(uint)param_2 + 1);
  plVar5 = (long *)FUN_1618_1e92(0,0,(int *)*(undefined4 *)((int)param_3 + 8));
  lVar3 = param_2;
  if (0x1f1f < *plVar5) {
    while ((lVar4 = lVar3, lVar3 = *plVar5 / param_2, lVar3 < 0x1f20 && (0 < lVar4))) {
      param_2 = lVar4;
      lVar3 = lVar4 + -1;
    }
    if (0 < lVar4) {
      puVar6 = FUN_1068_05e8(1,6);
      puVar1 = (undefined2 *)*puVar6;
      uVar2 = ((uint *)puVar6)[1];
      *puVar1 = 0xb;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 0;
      puVar1[2] = 3;
      *param_1 = lVar3;
      return (uint *)puVar6;
    }
  }
  return (uint *)0x0;
}


