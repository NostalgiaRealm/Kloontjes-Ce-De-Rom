
/* ==== FUN_1610_f2c4 @ 1610:f2c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_f2c4(undefined2 * param_1, uint param_2, undefined2 param_3, uint param_4, int param_5, int * param_6, int param_7)
 * body: 1610:f2c4-1610:f3b5
 */

/* WARNING: Removing unreachable block (ram,0x1610f30b) */
/* WARNING: Removing unreachable block (ram,0x1610f331) */

undefined2 __stdcall16far
FUN_1610_f2c4(undefined2 *param_1,uint param_2,undefined2 param_3,uint param_4,int param_5,
             int *param_6,int param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int local_8;
  undefined2 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((((param_6 == (int *)0x0) && (param_7 == 0)) || (param_5 < 0)) ||
     (((param_5 < 1 && (param_4 < 3)) ||
      ((lVar4 = FUN_1618_1ffe((int *)CONCAT22(param_7,param_6)), lVar4 <= CONCAT22(param_5,param_4)
       || (lVar4 = FUN_1610_eff7(param_4,param_5,param_6,param_7),
          lVar4 <= CONCAT22(param_3,param_2))))))) {
    uVar1 = *(undefined2 *)0x7a96;
    *param_1 = *(undefined2 *)0x7a94;
    ((undefined2 *)param_1)[1] = uVar1;
    uVar2 = 0xffce;
  }
  else {
    uVar5 = FUN_1618_1e92(param_4 + 1,param_5 + (uint)(0xfffe < param_4),
                          (int *)CONCAT22(param_7,param_6));
    iVar3 = FUN_1008_0f18();
    local_6 = (undefined2)((ulong)uVar5 >> 0x10);
    local_8 = (int)uVar5;
    uVar1 = ((undefined2 *)(iVar3 + local_8))[1];
    *param_1 = *(undefined2 *)(iVar3 + local_8);
    ((undefined2 *)param_1)[1] = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}


