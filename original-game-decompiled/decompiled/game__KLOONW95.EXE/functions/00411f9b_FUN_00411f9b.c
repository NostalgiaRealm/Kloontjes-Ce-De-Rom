
/* ==== FUN_00411f9b @ 00411f9b ==== 
 * signature: int __stdcall FUN_00411f9b(uint param_1, int * param_2)
 * body: 00411f9b-0041216d
 */

int FUN_00411f9b(uint param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_14 [2];
  uint *local_c;
  int local_8;
  
  iVar2 = *param_2;
  iVar3 = 0;
  piVar5 = (int *)param_2[1];
  if (iVar2 == 100) {
    if (param_2[2] == 0) {
      FUN_0049219d(&param_1,(undefined2 *)&local_8);
      uVar4 = FUN_00492904(local_8);
      FUN_00455c27(uVar4,piVar5);
    }
    else {
      iVar3 = FUN_004559cb(piVar5,local_14);
      if (iVar3 == 0) {
        local_8 = FUN_004928d9(local_14[0]);
        FUN_00492208(&param_1,(short *)&local_8);
      }
    }
  }
  else if (iVar2 == 0x9d) {
    if (param_2[2] == 0) {
      FUN_00492a1d(&param_1,&local_c);
      FUN_0045633c((int)local_c,piVar5);
    }
    else {
      iVar3 = FUN_00456318(piVar5,(int *)&local_c);
      if (iVar3 == 0) {
        FUN_00492acb(&param_1,local_c);
      }
    }
  }
  else {
    if (iVar2 == 0x1ae) {
      if (param_2[2] != 0) {
        iVar2 = FUN_0045582c(0x800407d6,0x1ae);
        return iVar2;
      }
      uVar1 = FUN_00492164(&param_1);
      uVar4 = (uint)(short)CONCAT31(extraout_var,uVar1);
    }
    else {
      if (iVar2 == 0x295) {
        if (param_2[2] == 0) {
          FUN_0049219d(&param_1,(undefined2 *)&local_8);
          FUN_00455d17((short *)&local_8,piVar5);
          return 0;
        }
        iVar2 = FUN_00455de4(piVar5,&local_8);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_00492208(&param_1,(short *)&local_8);
        return 0;
      }
      if (iVar2 == 0x2a2) {
        if (param_2[2] != 0) {
          iVar2 = FUN_0045582c(0x800407d6,0x2a2);
          return iVar2;
        }
        local_8 = FUN_00416183((short)param_1,param_1._2_2_ + 1);
        iVar2 = FUN_00455d17((short *)&local_8,piVar5);
        return iVar2;
      }
      if (iVar2 != 0x2eb) {
        iVar2 = FUN_0045582c(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] != 0) {
        iVar2 = FUN_0045582c(0x800407d6,0x2eb);
        return iVar2;
      }
      iVar2 = FUN_0041708d(param_1);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = *(ushort *)(iVar2 + 0x1c) & 0x7fff;
      }
    }
    iVar3 = FUN_00455c27(uVar4,piVar5);
  }
  return iVar3;
}


