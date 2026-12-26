
/* ==== FUN_0048ced0 @ 0048ced0 ==== 
 * signature: undefined4 __stdcall FUN_0048ced0(int * param_1, char param_2, short param_3, int * param_4)
 * body: 0048ced0-0048d22a
 */

undefined4 FUN_0048ced0(int *param_1,char param_2,short param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  undefined4 *puVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  int iVar9;
  byte local_120 [264];
  int local_18 [4];
  int local_8;
  
  piVar1 = *(int **)(*param_1 + 8);
  if (param_3 < 0x168) {
    if (param_3 == 0x167) {
      if (param_2 == '\0') {
        FUN_0040579f(piVar1,local_120);
        FUN_004821f1(param_4,local_120);
      }
      else {
        bVar3 = FUN_004817ab(param_4);
        if (bVar3) {
          FUN_004821a8((undefined4 *)param_4[1],local_120);
          FUN_00405719(piVar1,local_120);
        }
      }
    }
    else {
      if (param_3 != 0xa5) {
LAB_0048cf59:
        return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
      }
      if (param_2 == '\0') {
        puVar2 = *(uint **)(*param_1 + 0xc);
        if (puVar2 != (uint *)0x0) {
          puVar7 = FUN_00503027(puVar2,1);
          param_4[1] = (int)puVar7;
          if (*param_4 != 0) {
            *param_4 = 1;
          }
        }
      }
      else {
        bVar3 = FUN_004817ab(param_4);
        if (bVar3) {
          FUN_00502f5f(*(uint **)(*param_1 + 0xc));
          puVar7 = FUN_00503027((uint *)param_4[1],1);
          *(undefined4 **)(*param_1 + 0xc) = puVar7;
        }
      }
    }
    goto LAB_0048d21c;
  }
  if (param_3 < 0x188) {
    if (param_3 == 0x187) {
      if (param_2 == '\0') {
        FUN_00405c4a(piVar1,local_18);
        FUN_00478f26(local_18,param_4);
      }
      else {
        uVar8 = FUN_00478efd(param_4,local_18);
        if ((char)uVar8 != '\0') {
          FUN_00405cd0(piVar1,(short *)local_18);
        }
      }
      goto LAB_0048d21c;
    }
    if (param_3 == 0x168) {
      if (param_2 == '\0') {
        FUN_004057ee(piVar1,local_120);
        FUN_004821f1(param_4,local_120);
      }
      else {
        bVar3 = FUN_004817ab(param_4);
        if (bVar3) {
          FUN_004821a8((undefined4 *)param_4[1],local_120);
          FUN_004057b6(piVar1,local_120);
        }
      }
      goto LAB_0048d21c;
    }
    if (param_3 == 0x169) {
      if (param_2 != '\0') {
        bVar3 = FUN_004818c9(param_4,&local_8);
        if (bVar3) {
          FUN_00405b3a(piVar1,(char)local_8);
        }
        goto LAB_0048d21c;
      }
      *param_4 = 4;
      uVar8 = FUN_00405bcc(piVar1);
      iVar9 = (int)(char)uVar8;
    }
    else {
      if (param_3 != 0x16b) goto LAB_0048cf59;
      if (param_2 != '\0') {
        bVar3 = FUN_004818c9(param_4,&local_8);
        if (bVar3) {
          FUN_00405aa5(piVar1,1 - (local_8 == 0));
        }
        goto LAB_0048d21c;
      }
      *param_4 = 4;
      cVar4 = FUN_00405af5(piVar1);
      iVar9 = (int)cVar4;
    }
  }
  else {
    if (param_3 == 0x1b5) {
      if (param_2 == '\0') {
        FUN_00405dfc(piVar1,local_18);
        FUN_00478f26(local_18,param_4);
      }
      else {
        uVar8 = FUN_00478efd(param_4,local_18);
        if ((char)uVar8 != '\0') {
          FUN_00405e7f(piVar1,local_18);
        }
      }
      goto LAB_0048d21c;
    }
    if (param_3 == 0x1b6) {
      if (param_2 == '\0') {
        FUN_00405ef3(piVar1,local_18);
        FUN_00478f26(local_18,param_4);
      }
      else {
        FUN_00481708(0x39);
      }
      goto LAB_0048d21c;
    }
    if (param_3 == 0x1b7) {
      if (param_2 != '\0') {
        bVar3 = FUN_004818c9(param_4,&local_8);
        if (bVar3) {
          FUN_00405dab(piVar1,(short)local_8);
        }
        goto LAB_0048d21c;
      }
      *param_4 = 4;
      sVar6 = FUN_00405def(piVar1);
    }
    else {
      if (param_3 != 0x1b8) goto LAB_0048cf59;
      if (param_2 != '\0') {
        bVar3 = FUN_004818c9(param_4,&local_8);
        if (bVar3) {
          FUN_00405d81(piVar1,'\x01' - (local_8 == 0));
        }
        goto LAB_0048d21c;
      }
      *param_4 = 4;
      uVar5 = FUN_00405d9d(piVar1);
      sVar6 = (short)CONCAT31(extraout_var,uVar5);
    }
    iVar9 = (int)sVar6;
  }
  param_4[1] = iVar9;
LAB_0048d21c:
  uVar8 = FUN_00482be2();
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}


