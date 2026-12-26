
/* ==== FUN_15c8_a580 @ 15c8:a580 ==== 
 * signature: long __stdcall16far FUN_15c8_a580(long * param_1, undefined4 param_2)
 * body: 15c8:a580-15c8:a5ff
 */

long __stdcall16far FUN_15c8_a580(long *param_1,long param_2)

{
  long *plVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  if (0 < (int)param_2) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_2 <= *(int *)(iVar2 + 8)) && (0xffff < param_2)) &&
       (param_2._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_2 * 0x18 + iVar2 + 8) * 0x168 + 0xe))) {
      iVar2 = FUN_1040_058e(0,param_2);
      if (iVar2 == 0) {
        plVar1 = (long *)FUN_1010_01b6(param_2);
        lVar4 = FUN_15c8_a484(param_1,(long *)CONCAT22(in_DX,plVar1));
        return lVar4;
      }
    }
  }
  lVar4 = FUN_1010_0bd8(0,0,0,0,(undefined2 *)(long *)param_1,(int)((ulong)param_1 >> 0x10));
  return lVar4;
}


