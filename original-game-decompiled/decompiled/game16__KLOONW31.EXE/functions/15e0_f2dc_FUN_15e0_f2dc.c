
/* ==== FUN_15e0_f2dc @ 15e0:f2dc ==== 
 * signature: uint * __stdcall16far FUN_15e0_f2dc(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15e0:f2dc-15e0:f324;15e0:f326-15e0:f39f
 */

uint * __stdcall16far FUN_15e0_f2dc(int param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  puVar4 = (uint *)((long)(*(int *)(iVar1 + 8) + 0x18) * (long)param_1);
  if ((*(byte *)((int)(uint *)puVar4 + iVar1 + *(int *)(iVar1 + 0x54) + 0x14) & 2) != 0) {
    if (*(long *)((int)*param_3 + 0x5c) == 0) {
      if (*(long *)((int)*param_3 + 0x1c) == 2) {
        uVar2 = 0xed3a;
      }
      else if (*(long *)((int)*param_3 + 0x1c) == 1) {
        uVar2 = 0xecb2;
      }
      else {
        uVar2 = 0xedf8;
      }
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      puVar4 = FUN_1608_dcee(param_3,CONCAT22((uint *)&UINT_1628_15e0,uVar2),4,0,
                             *(undefined4 *)(iVar1 + 0x10),(int)*(undefined4 *)(iVar1 + 0x10),
                             CONCAT22(4,(int)((ulong)*(undefined4 *)(iVar1 + 0x10) >> 0x10)),0,0x2c)
      ;
      *(undefined2 *)(iVar1 + 0x5c) = (uint *)puVar4;
      *(undefined2 *)(iVar1 + 0x5e) = (int)((ulong)puVar4 >> 0x10);
    }
    if (*(long *)((int)*param_3 + 0x5c) != 0) {
      puVar4 = (uint *)FUN_1608_df38((undefined4 *)CONCAT22(unaff_SS,&param_1),
                                     (undefined4 *)*(undefined4 *)((int)*param_3 + 0x5c));
    }
  }
  return puVar4;
}


