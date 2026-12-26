
/* ==== FUN_0042b649 @ 0042b649 ==== 
 * signature: ushort __stdcall FUN_0042b649(int * param_1, undefined4 param_2, int param_3)
 * body: 0042b649-0042b926
 */

ushort FUN_0042b649(int *param_1,undefined4 param_2,int param_3)

{
  HWND hWnd;
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 local_24;
  short local_1c [4];
  short local_14;
  tagPOINT local_10;
  HWND local_8;
  
  if (*(char *)(*param_1 + 0x11) == -1) {
    do {
      uVar6 = FUN_0045842a();
    } while ((char)uVar6 != '\0');
    uVar3 = 0;
  }
  else {
    FUN_0042b5b5(param_1,param_3);
    hWnd = *(HWND *)(*param_1 + 0x124);
    uVar3 = FUN_0042b442(param_1,param_2);
    if ((uVar3 != 0) && (*(int *)(*param_1 + 0x124) == DAT_00527780)) {
      DAT_0052778c = param_1;
      DAT_00527788 = uVar3;
    }
    if (*(int *)(*param_1 + 0x124) == DAT_00527780) {
      cVar2 = FUN_0045817d();
      if (cVar2 != '\0') {
        GetCursorPos(&local_10);
        ScreenToClient(hWnd,&local_10);
        if (((((DAT_00527784 == 0) || (DAT_00527784 == 1)) || (DAT_00527784 == 6)) ||
            ((DAT_00527784 == 7 || (DAT_00527784 == 2)))) || (DAT_00527784 == 3)) {
          SendMessageA(hWnd,0x201,0,CONCAT22((undefined2)local_10.y,(undefined2)local_10.x));
        }
      }
      do {
        if (DAT_00527788 == 0x81) {
          FUN_0042b260(DAT_0052778c,DAT_00527794);
        }
        uVar6 = FUN_0045842a();
      } while (((char)uVar6 != '\0') && (DAT_00527790 != 0));
      DAT_00527790 = 0;
      DAT_0052778c = (int *)0x0;
      DAT_00527780 = 0;
      FUN_0042b583();
      uVar3 = DAT_00527788;
    }
    else {
      iVar7 = GetDlgCtrlID(hWnd);
      if ((char)((uint)iVar7 >> 8) == -3) {
        uVar3 = FUN_0042b442(param_1,param_2);
        if ((short)uVar3 < 0x81) {
          FUN_0042b14f(param_1,uVar3);
          local_8 = SetCapture(*(HWND *)(*param_1 + 0x124));
          uVar6 = FUN_0045842a();
          cVar2 = (char)uVar6;
          while (cVar2 != '\0') {
            uVar4 = FUN_0042b533(param_1);
            if (uVar4 != 0) {
              uVar5 = 0;
              if (uVar4 == uVar3) {
                uVar5 = uVar3;
              }
              FUN_0042b14f(param_1,uVar5);
              if (DAT_0052779c == 1) {
                iVar7 = (int)(short)uVar3;
                piVar9 = (int *)0x8;
              }
              else {
                if (DAT_0052779c != 2) goto LAB_0042b8da;
                iVar7 = 0;
                piVar9 = param_1;
                if (uVar4 == uVar3) {
                  iVar7 = (int)(short)uVar3;
                }
              }
              (*DAT_00527798)(piVar9,iVar7);
            }
LAB_0042b8da:
            uVar6 = FUN_0045842a();
            cVar2 = (char)uVar6;
          }
          FUN_0042b583();
          SetCapture(local_8);
          FUN_0042b14f(param_1,0);
          uVar4 = FUN_0042b533(param_1);
          uVar3 = -(ushort)(uVar4 == uVar3) & uVar3;
        }
        else {
          pcVar1 = *(code **)(*param_1 + 0x18);
          if (pcVar1 != (code *)0x0) {
            iVar7 = (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,7,(int)(short)uVar3);
            if (iVar7 == 0) {
              local_8 = (HWND)FUN_004d7612();
              (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,0xb,local_8);
              local_24 = param_2;
              (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,6,&local_24);
              pcVar8 = (code *)0x0;
              if (DAT_0052779c != 1) {
                pcVar8 = DAT_00527798;
              }
              uVar6 = FUN_004fdb63(&local_8->unused,param_2,(short *)&local_24,local_1c,local_14,
                                   pcVar8);
              if ((uVar6 != 0) && (uVar6 != 0x80008000)) {
                (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,5,uVar6);
              }
              FUN_004d7559((uint *)local_8);
            }
          }
          FUN_0042b583();
        }
      }
    }
  }
  return uVar3;
}


