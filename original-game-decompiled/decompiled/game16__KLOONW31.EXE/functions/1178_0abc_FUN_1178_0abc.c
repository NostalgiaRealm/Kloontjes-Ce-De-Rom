
/* ==== FUN_1178_0abc @ 1178:0abc ==== 
 * signature: int __stdcall16far FUN_1178_0abc(int param_1, byte * param_2, int param_3)
 * body: 1178:0abc-1178:0ba6;1178:0ba8-1178:0bc0;1178:0bc2-1178:0bca
 */

int __stdcall16far FUN_1178_0abc(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte *pbVar6;
  byte bVar7;
  int local_e;
  int iStack_c;
  int local_8;
  byte *local_6;
  undefined2 local_4;
  
  if (*(int *)&DAT_1628_0634 != 0) {
    iStack_c = param_3;
    local_8 = 0;
    local_6 = param_2 + param_1;
    local_4 = param_3;
    pbVar4 = (byte *)0x0;
    uVar5 = unaff_CS;
    if (param_2 < local_6) {
      do {
        pbVar3 = param_2;
        if ((pbVar3 == pbVar4) && (param_2 = pbVar3, uVar5 = unaff_CS, iStack_c == local_8)) break;
        local_8 = iStack_c;
        uVar5 = 0x1778;
        pbVar6 = (byte *)ANSINEXT(unaff_CS,pbVar3);
        iStack_c = (int)((ulong)pbVar6 >> 0x10);
        param_2 = (byte *)pbVar6;
        if ((pbVar6 == (byte *)CONCAT22(local_8,pbVar3)) && ((*pbVar6 == 0 && (param_2 < local_6))))
        {
          param_2 = param_2 + 1;
        }
        pbVar4 = pbVar3;
        unaff_CS = uVar5;
      } while (param_2 < local_6);
    }
    pbVar6 = (byte *)CONCAT22(iStack_c,param_2);
    if ((param_2 == local_6) && (pbVar6 = (byte *)CONCAT22(iStack_c,param_2), iStack_c == local_4))
    {
      local_8 = iStack_c;
      pbVar6 = (byte *)ANSINEXT(uVar5,param_2);
      pbVar4 = param_2;
    }
    iStack_c = (int)((ulong)pbVar6 >> 0x10);
    if (pbVar6 == (byte *)CONCAT22(local_8,pbVar4)) {
      local_4._1_1_ = *pbVar4;
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_e));
      bVar7 = local_4._1_1_;
      uVar1 = FUN_11e0_032c(*(int *)(local_e + 0x44));
      iVar2 = FUN_12e8_015c(uVar1,bVar7);
      return -(uint)(iVar2 != 0);
    }
    if ((local_6 != pbVar4) || (local_4 != local_8)) {
      if (pbVar6 == (byte *)CONCAT22(local_4,local_6 + 1)) {
        return 1;
      }
      return 2;
    }
    if (pbVar6 != (byte *)CONCAT22(local_4,local_6 + 1)) {
      return -1;
    }
  }
  return 0;
}


