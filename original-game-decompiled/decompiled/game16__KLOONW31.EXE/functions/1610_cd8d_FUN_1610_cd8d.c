
/* ==== FUN_1610_cd8d @ 1610:cd8d ==== 
 * signature: undefined4 __stdcall16far FUN_1610_cd8d(uint param_1, uint param_2, int param_3, int * param_4, int param_5)
 * body: 1610:cd8d-1610:cf50
 */

undefined4 __stdcall16far
FUN_1610_cd8d(uint param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  uint local_42;
  int local_40;
  uint local_3c;
  int local_3a;
  uint local_38;
  int local_36;
  undefined2 local_34;
  undefined2 local_32;
  uint local_30;
  uint local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  int local_20;
  int local_1e;
  undefined2 local_1c [10];
  undefined2 local_8;
  undefined2 local_6;
  
  local_34 = 0xffff;
  local_32 = 0xffff;
  if ((param_4 == (int *)0x0) && (param_5 == 0)) {
    uVar2 = 0xffffffce;
  }
  else {
    uVar2 = FUN_1618_1ffe((int *)CONCAT22(param_5,param_4));
    lVar3 = FUN_1618_1ffe((int *)CONCAT22(param_5,param_4));
    lVar4 = FUN_1618_1ffe((int *)CONCAT22(param_5,param_4));
    local_24 = 0;
    local_22 = 0;
    local_28 = 0;
    local_26 = 0;
    local_1e = param_3 >> 0xf;
    local_20 = param_3;
    local_30 = param_1;
    local_2e = param_2;
    local_2c = 0xfff7;
    local_2a = 0xffff;
    local_8 = 0;
    local_6 = 0;
    FUN_1610_e539((undefined2 *)CONCAT22(unaff_SS,local_1c));
    local_40 = (int)((ulong)uVar2 >> 0x10);
    local_42 = (uint)uVar2;
    iVar1 = FUN_1618_0000(0x2c,0,&local_30,unaff_SS,local_42,local_40,
                          (int *)CONCAT22(param_5,param_4));
    local_36 = (int)((ulong)(lVar3 + 1) >> 0x10);
    local_38 = (uint)(lVar3 + 1);
    if (iVar1 == 0) {
      iVar1 = FUN_1618_0000(4,0,&local_34,unaff_SS,local_38,local_36,
                            (int *)CONCAT22(param_5,param_4));
      local_3a = (int)((ulong)(lVar4 + 2) >> 0x10);
      local_3c = (uint)(lVar4 + 2);
      if (iVar1 == 0) {
        iVar1 = FUN_1618_0000(4,0,&local_34,unaff_SS,local_3c,local_3a,
                              (int *)CONCAT22(param_5,param_4));
        if (iVar1 == 0) {
          FUN_1618_0000(0,0,(undefined2 *)0x0,0,local_38,local_36,(int *)CONCAT22(param_5,param_4));
          FUN_1618_0000(0,0,(undefined2 *)0x0,0,local_3c,local_3a,(int *)CONCAT22(param_5,param_4));
          iVar1 = FUN_1610_c256(param_3,param_1,param_2,local_42,local_40,param_4,param_5);
          if (iVar1 != 0) {
            FUN_1610_cf51(local_42,local_40,param_4,param_5);
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


