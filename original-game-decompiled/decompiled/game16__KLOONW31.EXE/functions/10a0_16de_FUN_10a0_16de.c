
/* ==== FUN_10a0_16de @ 10a0:16de ==== 
 * signature: undefined __stdcall16far FUN_10a0_16de(int param_1, int param_2, long param_3, ulong param_4, long * param_5, long * param_6, ulong * param_7, int * param_8)
 * body: 10a0:16de-10a0:17d6;10a0:17d8-10a0:17fc
 */

void __stdcall16far
FUN_10a0_16de(int param_1,int param_2,long param_3,ulong param_4,long *param_5,long *param_6,
             ulong *param_7,int *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 uStack_8;
  int local_4;
  
  if (param_1 != 0) {
    uVar3 = FUN_1010_09b2((int *)&local_c,unaff_SS,(int *)((int)*param_7 + 8),
                          (int)(*param_7 >> 0x10),(int *)param_8,(int)((ulong)param_8 >> 0x10));
    if ((char)uVar3 != '\0') {
      uVar3 = *(undefined2 *)((int)(ulong *)param_7 + 2);
      uVar1 = *(undefined4 *)((int)*param_7 + 8);
      uVar2 = *(undefined4 *)((int)*param_7 + 0xc);
      uVar3 = (undefined2)(*param_7 >> 0x10);
      iVar4 = (int)*param_7;
      local_4 = *(int *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 8) = local_c;
      *(undefined4 *)(iVar4 + 0xc) = uStack_8;
      FUN_10a0_03e6(1,(int *)param_7);
      FUN_10a0_01d2((undefined1 *)0x0,1,param_7);
      if (DAT_1628_1076 != 0) {
        FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)param_7);
      }
      FUN_10a8_03c8(param_2,0,param_3,param_4,param_5,param_6,param_7);
      if (local_4 != 0) {
        FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)param_7);
      }
      FUN_10a0_01d2((undefined1 *)0x0,0,param_7);
      FUN_10a0_03e6(0,(int *)param_7);
      uVar3 = (undefined2)(*param_7 >> 0x10);
      iVar4 = (int)*param_7;
      *(undefined4 *)(iVar4 + 8) = uVar1;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      return;
    }
  }
  if (param_2 != 0) {
    FUN_1150_0c2c(param_3,param_4,(long *)param_5,(int)((ulong)param_5 >> 0x10),(long *)param_6,
                  (int)((ulong)param_6 >> 0x10),param_7);
  }
  return;
}


