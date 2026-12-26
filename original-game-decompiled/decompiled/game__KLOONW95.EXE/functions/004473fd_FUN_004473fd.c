
/* ==== FUN_004473fd @ 004473fd ==== 
 * signature: int __stdcall FUN_004473fd(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 004473fd-00447885
 */

int FUN_004473fd(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_18 [2];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = 0;
  iVar1 = FUN_0044693f((undefined4 *)*param_1);
  if (param_2 < 100) {
    if (param_2 == 99) {
      if (param_3 != 0) {
        iVar3 = FUN_00455b8b(param_4,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_004472da(iVar1,&local_8);
        }
        goto LAB_00447874;
      }
      iVar3 = FUN_004472b6(iVar1,&local_8);
joined_r0x00447866:
      if (iVar3 == 0) {
        FUN_00455d17((short *)&local_8,param_4);
      }
      goto LAB_00447874;
    }
    if (param_2 == 0x58) {
      if (param_3 == 0) {
        iVar3 = FUN_00446a13(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446976(iVar1,local_c);
        }
      }
      goto LAB_00447874;
    }
  }
  else if (param_2 < 0xdd) {
    if (param_2 == 0xdc) {
      if (param_3 != 0) {
        iVar3 = FUN_00455b8b(param_4,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_0044738d(iVar1,&local_8);
        }
        goto LAB_00447874;
      }
      iVar3 = FUN_00447356(iVar1,&local_8);
      goto joined_r0x00447866;
    }
    if (param_2 == 100) {
      if (param_3 == 0) {
        iVar3 = FUN_004470d4(iVar1,&local_8);
        uVar2 = FUN_00492904(local_8);
        FUN_00455c27(uVar2,param_4);
      }
      else {
        iVar3 = FUN_004559cb(param_4,local_18);
        if (iVar3 == 0) {
          local_8 = FUN_004928d9(local_18[0]);
          iVar3 = FUN_00447122(iVar1,&local_8);
        }
      }
      goto LAB_00447874;
    }
  }
  else if (param_2 < 0x296) {
    if (param_2 == 0x295) {
      if (param_3 != 0) {
        iVar3 = FUN_00455b8b(param_4,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00447122(iVar1,&local_8);
        }
        goto LAB_00447874;
      }
      iVar3 = FUN_004470d4(iVar1,&local_8);
      goto joined_r0x00447866;
    }
    switch(param_2) {
    case 0x254:
      if (param_3 == 0) {
        iVar3 = FUN_00446af3(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446a59(iVar1,local_c);
        }
      }
      break;
    case 0x255:
      if (param_3 == 0) {
        iVar3 = FUN_00446bce(iVar1,(undefined1 *)((int)&local_8 + 3));
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8 >> 0x18,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446b39(iVar1,local_c);
        }
      }
      break;
    case 0x256:
      if (param_3 == 0) {
        iVar3 = FUN_00446cdb(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446bfc(iVar1,local_c);
        }
      }
      break;
    case 599:
      if (param_3 == 0) {
        iVar3 = FUN_00446e24(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446d5d(iVar1,local_c);
        }
      }
      break;
    default:
      goto switchD_0044746a_caseD_258;
    case 0x259:
      if (param_3 == 0) {
        iVar3 = FUN_00446ed1(iVar1,&local_8);
        if (iVar3 == 0) {
          FUN_00455c3d(local_8,param_4);
        }
      }
      else {
        FUN_004559f2(param_4,&local_10);
        FUN_00446e7f(iVar1,local_10);
      }
      break;
    case 0x25a:
      if (param_3 == 0) {
        iVar3 = FUN_00446f5c(iVar1,(undefined1 *)((int)&local_8 + 3));
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8 >> 0x18,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446f1a(iVar1,(uint)(local_c != 0));
        }
      }
      break;
    case 0x25b:
      if (param_3 == 0) {
        iVar3 = FUN_004470ac(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_0044705b(iVar1,local_c);
        }
      }
      break;
    case 0x25c:
      if (param_3 == 0) {
        iVar3 = FUN_0044700e(iVar1,&local_8);
        if (iVar3 == 0) {
          iVar3 = FUN_00455c27(local_8,param_4);
        }
      }
      else {
        iVar3 = FUN_004559cb(param_4,&local_c);
        if (iVar3 == 0) {
          iVar3 = FUN_00446f8c(iVar1,local_c);
        }
      }
    }
    goto LAB_00447874;
  }
switchD_0044746a_caseD_258:
  iVar3 = FUN_0045582c(0x800407d5,param_2);
LAB_00447874:
  FUN_00446950();
  return iVar3;
}


