
/* ==== FUN_10004bd0 @ 10004bd0 ==== 
 * signature: int __stdcall FUN_10004bd0(int param_1, undefined1 * param_2)
 * body: 10004bd0-10004e29
 */

int FUN_10004bd0(int param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcStack_78;
  char **ppcStack_74;
  undefined1 **ppuStack_60;
  int *piStack_5c;
  char *pcStack_58;
  undefined1 *puStack_54;
  int *piStack_50;
  undefined1 *puStack_48;
  undefined1 local_30 [28];
  int iStack_14;
  
  iVar5 = 0;
  puStack_48 = param_2;
  piStack_50 = (int *)0x10004be8;
  piVar3 = (int *)FUN_10004f70(param_1);
  if (piVar3 != (int *)0x0) {
    puStack_48 = local_30;
    piStack_50 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_54 = (undefined1 *)0x10004c08;
    (**(code **)(*piStack_50 + 0x20))();
    puStack_54 = &stack0xffffffc8;
    pcStack_58 = s_winDIB_1002a08c;
    piStack_5c = *(int **)(*(int *)(param_1 + 4) + 0x24);
    ppuStack_60 = (undefined1 **)0x10004c1e;
    (**(code **)(*piStack_5c + 0x20))();
    ppuStack_60 = &puStack_48;
    iVar5 = (**(code **)(*piVar3 + 0x14))();
    if (iVar5 == 0) {
      if (puStack_48 == (undefined1 *)0x0) {
        iVar5 = -0x7ffbffec;
        ppcStack_74 = (char **)0x10004c46;
        FUN_10002010(0,0xf,0);
      }
      else {
        ppcStack_74 = (char **)0x10004c5b;
        FUN_100054b0(param_1,puStack_48,iStack_14);
        iVar5 = 0;
      }
    }
    else {
      ppcStack_74 = (char **)0x10004c76;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x20))();
      ppcStack_74 = &pcStack_58;
      pcStack_78 = s_moaHandle_1002a078;
      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar7 + 0x20))(piVar7);
      iVar5 = (**(code **)(*piVar3 + 0x14))(piVar3,&stack0xffffff98);
      puVar2 = puStack_48;
      if (iVar5 == 0) {
        if (puStack_48 == (undefined1 *)0x0) {
          iVar5 = -0x7ffbffec;
          ppcStack_74 = (char **)0x10004cb9;
          FUN_10002010(0,0xd,0);
        }
        else {
          ppcStack_74 = (char **)0x10004cd4;
          (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x20))();
          ppcStack_74 = (char **)&stack0xffffffc0;
          pcStack_78 = s_moaTEStyles_1002a060;
          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          (**(code **)(*piVar7 + 0x20))(piVar7);
          iVar5 = (**(code **)(*piVar3 + 0x14))(piVar3,&piStack_50);
          if (iVar5 == 0) {
            FUN_10005340(param_1);
            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x30);
            (**(code **)(*piVar7 + 0x18))(piVar7,&pcStack_58);
            iVar5 = 0;
          }
          else {
            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            (**(code **)(*piVar7 + 0x20))(piVar7,s_textStyles_1002a06c,&pcStack_58);
            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            (**(code **)(*piVar7 + 0x20))(piVar7,s_macTEStyles_1002a054,&ppuStack_60);
            piVar7 = piVar3;
            iVar5 = (**(code **)(*piVar3 + 0x14))(piVar3,&stack0xffffff90);
            if (iVar5 == 0) {
              FUN_10005320(param_1,puVar2);
              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x30);
              (**(code **)(*piVar7 + 0x18))(piVar7,&pcStack_78);
            }
            else {
              piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar6 + 0x18))(piVar6,puVar2);
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              pcVar4 = (char *)(**(code **)(*piVar1 + 0x20))(piVar1,puVar2);
              if (pcVar4[(int)piVar7 + -1] != '\0') {
                piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                (**(code **)(*piVar1 + 0x24))(piVar1,puVar2);
                piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                (**(code **)(*piVar1 + 0x1c))(piVar1,puVar2,(int)piVar6 + 1);
                piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                pcVar4 = (char *)(**(code **)(*piVar6 + 0x20))(piVar6,puVar2);
                *(char *)((int)piVar7 + (int)pcVar4) = '\0';
              }
              FUN_100052c0(param_1,pcVar4,(int)piVar3);
              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar7 + 0x24))(piVar7,puVar2);
            }
          }
          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          (**(code **)(*piVar7 + 0x18))(piVar7,&pcStack_78);
        }
      }
      else {
        ppcStack_74 = (char **)0x10004e18;
        FUN_10002010(0,5,0);
      }
    }
    (**(code **)(*piVar3 + 8))();
  }
  return iVar5;
}


