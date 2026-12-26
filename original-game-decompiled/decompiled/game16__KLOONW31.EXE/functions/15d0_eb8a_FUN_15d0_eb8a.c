
/* ==== FUN_15d0_eb8a @ 15d0:eb8a ==== 
 * signature: int __stdcall16far FUN_15d0_eb8a(undefined2 param_1, undefined4 param_2, int param_3, undefined4 param_4, char * param_5, char * param_6, uint * param_7, int * param_8)
 * body: 15d0:eb8a-15d0:ec32;15d0:ec34-15d0:eca7
 */

int __stdcall16far
FUN_15d0_eb8a(undefined2 param_1,undefined4 param_2,int param_3,long param_4,char *param_5,
             char *param_6,uint *param_7,int *param_8)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  long local_10;
  long *local_c;
  int local_8;
  int *local_6;
  
  local_6 = param_8;
  local_8 = 0;
  if (param_8 != (int *)0x0) {
    FUN_15d0_e28c((undefined4 *)CONCAT22(unaff_SS,&local_18),
                  (undefined4 *)CONCAT22(unaff_SS,&local_14),
                  (undefined2 *)CONCAT22(unaff_SS,&local_c),(long *)CONCAT22(unaff_SS,&local_10),
                  param_3,param_5,param_6,param_7);
    FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_1c),0,0,(uint)local_10,
                  (int)((ulong)local_10 >> 0x10),(int *)local_6,(int)((ulong)local_6 >> 0x10));
    if (local_16 != 0) {
      uVar3 = (uint)param_2;
      uVar4 = (uint)((ulong)param_2 >> 0x10);
      iVar1 = (int)((ulong)local_6 >> 0x10);
      if (((local_16 == local_12) && (local_18 == local_14)) &&
         (param_4 == CONCAT22(local_1a,local_1c))) {
        *local_c = local_10;
        FUN_1610_ea0b(uVar3,uVar4,(uint)*local_c,(int)((ulong)*local_c >> 0x10),(int *)local_6,iVar1
                     );
        iVar1 = local_8;
      }
      else {
        uVar2 = FUN_1610_cd8d(uVar3,uVar4,param_3,(int *)local_6,iVar1);
        *(int *)local_c = (int)uVar2;
        *(undefined2 *)((int)(long *)local_c + 2) = (int)((ulong)uVar2 >> 0x10);
        if (5 < param_3) {
          param_6[0x16] = param_6[0x16] & 0x7f;
        }
        iVar1 = local_8;
        if (*local_c == 0) {
          iVar1 = DAT_1628_11b2;
        }
        if (iVar1 == 0) {
          iVar1 = FUN_1610_ea0b(uVar3,uVar4,(uint)*local_c,(int)((ulong)*local_c >> 0x10),
                                (int *)local_6,(int)((ulong)local_6 >> 0x10));
        }
        if ((iVar1 == 0) && (param_4._2_2_ != 0)) {
          iVar1 = FUN_1610_fb7c((undefined2)param_4,param_4._2_2_,(uint)*local_c,
                                (int)((ulong)*local_c >> 0x10),(int *)local_6,
                                (int)((ulong)local_6 >> 0x10));
        }
      }
      return iVar1;
    }
  }
  return 0;
}


