
/* ==== FUN_00417873 @ 00417873 ==== 
 * signature: uint * __stdcall FUN_00417873(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 00417873-004179b6
 */

uint * FUN_00417873(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EBP;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = *param_1;
  local_c = (uint *)0x0;
  iVar3 = FUN_00422069(param_3,param_2,*(int *)(iVar1 + 4));
  if (iVar3 == -1) {
    DAT_0052e600 = 0x10;
  }
  else {
    uVar4 = FUN_004222e3(param_3,iVar3);
    if (uVar4 != 0) {
      if (param_4 == 2) {
        local_c = (uint *)FUN_00502f4f(uVar4,1);
      }
      else {
        local_c = (uint *)FUN_0050350c(uVar4);
      }
      if (local_c == (uint *)0x0) {
        DAT_0052e600 = DAT_0052b3c4;
      }
      else {
        if (param_4 == 2) {
          FUN_005038de(local_c);
        }
        else {
          bVar2 = FUN_004a82a9((int)local_c);
          local_6 = (short)(char)bVar2;
        }
        uVar5 = FUN_004220c1(param_3,iVar3);
        DAT_0052e600 = (short)uVar5;
        if (DAT_0052e600 == 0) {
          DAT_0052e600 = FUN_00422120(param_3,(void *)*local_c,uVar4);
          FUN_00422222(param_3);
          if (DAT_0052e600 == 0) {
            FUN_0040a606(1,param_2,*(undefined4 *)(iVar1 + 4),uVar4,(byte *)*local_c);
          }
        }
        if (param_4 == 2) {
          FUN_00503904(local_c);
        }
        else {
          FUN_004a82d5((int)local_c,(byte)local_6);
        }
        if ((DAT_0052e600 != 0) && (local_c != (uint *)0x0)) {
          if (param_4 == 2) {
            FUN_00502f6f(&local_c);
          }
          else {
            FUN_00434ed7(&local_c);
          }
        }
      }
    }
  }
  return local_c;
}


