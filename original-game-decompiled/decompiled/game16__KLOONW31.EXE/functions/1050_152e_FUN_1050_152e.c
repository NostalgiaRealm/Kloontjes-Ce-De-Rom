
/* ==== FUN_1050_152e @ 1050:152e ==== 
 * signature: undefined __stdcall16far FUN_1050_152e(int * param_1, int * param_2, ulong * param_3, uint param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int * param_9, int * param_10)
 * body: 1050:152e-1050:16de;1050:16e0-1050:179a
 */

void __stdcall16far
FUN_1050_152e(int *param_1,int *param_2,ulong *param_3,uint param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7,undefined4 param_8,int *param_9,int *param_10)

{
  uint uVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong *local_14;
  long *local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_10 = (long *)0x0;
  local_6 = 0;
  DAT_1628_277a = 0;
  DAT_1628_277c = 0;
  DAT_1628_2af8 = 0;
  DAT_1628_2afc = 0;
  DAT_1628_2786 = 0;
  uVar3 = (undefined2)((ulong)param_9 >> 0x10);
  piVar2 = (int *)param_9;
  if (((piVar2[0x10] == 1) && (0x1f < (int)param_4)) && ((int)param_4 < 0x28)) {
    param_4 = ((uint *)&UINT_1628_1596)[param_4];
  }
  if (param_3 == (ulong *)0x0) {
    if (((int *)param_10)[0x10] == 1) {
      if (DAT_1628_0e1e == (ulong *)0x0) {
        DAT_1628_0e1e = FUN_1200_008a(1);
      }
      param_3 = DAT_1628_0e1e;
    }
    if (param_3 == (ulong *)0x0) {
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1628_2a10 + 0x16);
      param_3 = (ulong *)*(undefined4 *)((int)uVar4 + 0x2a);
    }
  }
  if (param_2 != (int *)0x0) {
    if ((param_4 & 0xffbf) == 0x24) {
      FUN_10a0_198c(piVar2[0x10]);
    }
    uVar4 = FUN_1028_0a00((int *)&local_10,unaff_SS,param_2);
    DAT_1628_2aee = (undefined2)((ulong)uVar4 >> 0x10);
    DAT_1628_2aec = (undefined2)uVar4;
    if (param_1 != (int *)0x0) {
      uVar1 = FUN_1010_04a8((uint *)CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                                             (uint *)((int)*(undefined4 *)param_1 + 2)));
      uVar4 = CONCAT22(DAT_1628_2aee,DAT_1628_2aec);
      if ((char)uVar1 == '\0') {
        DAT_1628_277a =
             FUN_1148_15e8((int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_14),
                           param_1);
        uVar4 = CONCAT22(DAT_1628_2aee,DAT_1628_2aec);
        if (DAT_1628_277a != 0) {
          local_6 = *local_14;
          uVar4 = CONCAT22(DAT_1628_2aee,DAT_1628_2aec);
        }
      }
    }
    DAT_1628_2aee = (undefined2)((ulong)uVar4 >> 0x10);
    DAT_1628_2aec = (undefined2)uVar4;
    if (DAT_1628_277a == 0) {
      local_a = 0;
      local_8 = 0;
    }
    else {
      local_8 = local_6._2_2_;
      local_a = (undefined2)local_6;
    }
    FUN_1050_0882(CONCAT22(local_8,local_a),param_5,param_6,param_9,param_7,param_8,param_10);
    DAT_1628_2c22 = DAT_1628_2c20;
    if (((0 < DAT_1628_2c1e) && (0 < DAT_1628_2c20)) && ((0 < DAT_1628_2c24 && (0 < DAT_1628_2c26)))
       ) {
      FUN_1050_043c(local_6,piVar2,uVar3,param_10);
      FUN_1050_0336();
      if (((DAT_1628_275c == DAT_1628_275a) && (DAT_1628_275a < 9)) &&
         (**(long **)param_2 != *(long *)*param_3)) {
        DAT_1628_2780 = 1;
      }
      else {
        DAT_1628_2780 = 0;
      }
      if (((param_4 & 0x40) == 0) || (*(long *)((int)*(undefined4 *)*DAT_1628_2a10 + 0xc) != 0)) {
        DAT_1628_277e = 0;
      }
      else {
        DAT_1628_277e = 1;
      }
      param_4 = param_4 & 0xffbf;
      if ((param_4 == 0x24) && (DAT_1628_275c == 1)) {
        param_4 = 1;
      }
      FUN_1050_0bcc((ulong *)CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                                      (ulong *)((int)*(undefined4 *)param_2 + 8)),
                    (ulong *)CONCAT22((int)(*param_3 >> 0x10),(ulong *)((int)*param_3 + 8)),param_4)
      ;
    }
  }
  if ((DAT_1628_277a != 0) && (local_c != 0)) {
    FUN_1060_081e(local_14);
  }
  if (DAT_1628_2786 != 0) {
    FUN_1138_005a((int)DAT_1628_2786,(int)((ulong)DAT_1628_2786 >> 0x10));
  }
  if (DAT_1628_2af8 != 0) {
    FUN_1138_005a((int)DAT_1628_2af8,(int)((ulong)DAT_1628_2af8 >> 0x10));
  }
  if (local_10 != (long *)0x0) {
    FUN_1130_0c8e((long *)local_10,(int)((ulong)local_10 >> 0x10));
  }
  return;
}


