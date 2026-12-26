
/* ==== FUN_10008320 @ 10008320 ==== 
 * signature: int * __stdcall FUN_10008320(int * param_1, uint param_2, int param_3, int param_4, undefined4 param_5)
 * body: 10008320-10008b80
 */

int * FUN_10008320(int *param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  void *this;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int local_60;
  undefined4 *local_5c;
  uint local_58;
  uint local_54;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_48 = 0;
  local_60 = 0;
  local_5c = *(undefined4 **)(param_1[1] + 0x1c);
  this = *(void **)(param_1[1] + 0x20);
  if (this == (void *)0x0) {
    piVar9 = (int *)0x80040002;
  }
  else {
    piVar9 = (int *)FUN_10020710(this,0x10035354,&local_44);
    if (((((piVar9 == (int *)0x0) &&
          (piVar9 = (int *)FUN_10020710(this,0x10035348,&local_8), piVar9 == (int *)0x0)) &&
         (piVar9 = (int *)FUN_10020710(this,0x1003533c,&local_40), piVar9 == (int *)0x0)) &&
        (((piVar9 = (int *)FUN_10020710(this,0x10035330,&local_3c), piVar9 == (int *)0x0 &&
          (piVar9 = (int *)FUN_10020710(this,0x10035324,&local_4), piVar9 == (int *)0x0)) &&
         ((piVar9 = (int *)FUN_10020710(this,0x1003531c,&local_18), piVar9 == (int *)0x0 &&
          ((piVar9 = (int *)FUN_10020710(this,0x10035310,&local_14), piVar9 == (int *)0x0 &&
           (piVar9 = (int *)FUN_10020710(this,0x10035300,&local_30), piVar9 == (int *)0x0)))))))) &&
       ((piVar9 = (int *)FUN_10020710(this,0x100352f0,&local_24), piVar9 == (int *)0x0 &&
        (((((piVar9 = (int *)FUN_10020710(this,0x100352e0,&local_10), piVar9 == (int *)0x0 &&
            (piVar9 = (int *)FUN_10020710(this,0x100352cc,&local_c), piVar9 == (int *)0x0)) &&
           (piVar9 = (int *)FUN_10020710(this,0x100352bc,&local_38), piVar9 == (int *)0x0)) &&
          ((piVar9 = (int *)FUN_10020710(this,0x100352a8,&local_2c), piVar9 == (int *)0x0 &&
           (piVar9 = (int *)FUN_10020710(this,0x10035294,&local_28), piVar9 == (int *)0x0)))) &&
         ((piVar9 = (int *)FUN_10020710(this,0x10035288,&local_34), piVar9 == (int *)0x0 &&
          ((piVar9 = (int *)FUN_10020710(this,0x10035278,&local_20), piVar9 == (int *)0x0 &&
           (piVar9 = (int *)FUN_10020710(this,0x1003526c,&local_1c), piVar9 == (int *)0x0))))))))))
    {
      if (param_2 == local_44) {
        if ((local_5c == (undefined4 *)0x0) && (5 < *(int *)((int)this + 0x50))) {
          FUN_1001f400((int)this);
          local_60 = 1;
          local_5c = *(undefined4 **)(param_1[1] + 0x1c);
        }
        if (((param_2 == local_44) && (param_3 == 2)) && (local_5c != (undefined4 *)0x0)) {
          FUN_10020870(this,param_4 + 8,&local_58);
          uVar1 = FUN_10006400((int)local_5c);
          uVar2 = FUN_100063f0(local_5c);
          uVar3 = FUN_10002850(local_5c,uVar2,uVar1,local_54,local_58);
          piVar9 = (int *)FUN_10020930(this,uVar3,param_5);
          if (local_60 != 0) {
            FUN_1001f420((int)this);
          }
        }
        else if (param_2 == local_44) {
          if (param_3 == 2) {
            if (local_5c == (undefined4 *)0x0) {
              piVar9 = (int *)0x80040bbf;
            }
          }
          else {
            piVar9 = (int *)0x800407e5;
          }
        }
        else {
          piVar9 = (int *)0x800407df;
        }
      }
      else if (param_2 == local_40) {
        if (param_3 == 2) {
          piVar9 = (int *)FUN_100221f0(this,&local_58,param_4 + 8,1);
          if (piVar9 == (int *)0x0) {
            local_48 = FUN_10022380(this,&local_60,(int *)&local_58);
            if (local_48 == 0) {
              piVar9 = (int *)FUN_100209b0(this,local_60,param_5);
            }
            else {
              piVar9 = (int *)0x800407d2;
            }
          }
        }
        else {
          piVar9 = (int *)0x800407e5;
        }
      }
      else if (param_2 == local_3c) {
        if (param_3 == 2) {
          piVar9 = (int *)FUN_100221f0(this,&local_58,param_4 + 8,1);
          if (piVar9 == (int *)0x0) {
            local_48 = FUN_10022400(this,&local_60,(int *)&local_58);
            if (local_48 == 0) {
              piVar9 = (int *)FUN_100209b0(this,local_60,param_5);
            }
            else {
              piVar9 = (int *)0x800407d2;
            }
          }
        }
        else {
          piVar9 = (int *)0x800407e5;
        }
      }
      else if (param_2 == local_38) {
        local_58 = 0;
        if ((param_3 == 2) &&
           (piVar9 = (int *)FUN_10022260(this,&local_58,param_4 + 8), piVar9 == (int *)0x0)) {
          if (local_58 == 0) {
            piVar9 = (int *)FUN_100209b0(this,s_No_description_available__10035250,param_5);
          }
          else {
            piVar9 = (int *)FUN_100209b0(this,local_58,param_5);
          }
        }
      }
      else if (param_2 == local_34) {
        if (param_3 == 3) {
          FUN_10020870(this,param_4 + 8,&local_58);
          LVar4 = FUN_1001ea90(param_4 + 0x10,local_58,local_54,this);
          FUN_10020930(this,LVar4,param_5);
        }
      }
      else if (param_2 == local_30) {
        piVar9 = (int *)FUN_10022820(this,*(int *)(param_1[1] + 0x60),param_5);
      }
      else if (param_2 == local_2c) {
        piVar9 = (int *)FUN_10022730(this);
      }
      else if (param_2 == local_28) {
        local_58 = 0;
        piVar9 = (int *)FUN_10022690(this,param_4 + 8);
        FUN_10020930(this,local_58,param_5);
      }
      else if (param_2 == local_24) {
        pvVar5 = FUN_1000c090(param_4 + 8,*(void **)(param_1[1] + 0x60),this);
        if (pvVar5 == (void *)0x0) {
          piVar9 = (int *)0x800407d8;
        }
        else {
          piVar6 = FUN_1000bfd0(param_1,(int)pvVar5 + 0x28);
          FUN_1001e080(pvVar5,param_5);
          if (piVar6 != (int *)0x0) {
            FUN_1001fd20(this,piVar6);
          }
        }
      }
      else if (local_20 == param_2) {
        FUN_10021340(this,8);
      }
      else if (local_1c == param_2) {
        piVar9 = FUN_1000c170((int)param_1,param_4);
      }
      else if (param_2 == local_18) {
        iVar7 = FUN_100208d0(this,param_4 + 8,&local_58);
        if (iVar7 == 0) {
          piVar6 = *(int **)(param_1[1] + 0x24);
          piVar9 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            piVar9 = (int *)(**(code **)(*piVar6 + 0x14))(piVar6,0x16,local_58);
          }
        }
        else {
          piVar9 = (int *)FUN_10020790(this,param_4 + 8,&local_60);
          if (piVar9 == (int *)0x0) {
            if (local_60 < 1) {
              piVar9 = (int *)0x800407d8;
            }
            else {
              piVar6 = *(int **)(param_1[1] + 0x24);
              if (piVar6 != (int *)0x0) {
                piVar9 = (int *)(**(code **)(*piVar6 + 0x14))(piVar6,0x16,local_60);
              }
            }
          }
        }
      }
      else if (param_2 == local_14) {
        if (param_3 == 1) {
          piVar9 = *(int **)(param_1[1] + 0x24);
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0x14))(piVar9,0x15,0);
          }
          piVar9 = (int *)FUN_1000ba20(param_1,*(int **)(param_1[1] + 0x60),this);
        }
        else {
          piVar9 = (int *)0x800407e5;
        }
      }
      else if (param_2 == local_10) {
        puVar8 = FUN_1000c090(param_4 + 8,*(void **)(param_1[1] + 0x60),this);
        if (puVar8 == (undefined4 *)0x0) {
          piVar9 = (int *)0x800407d8;
        }
        else {
          if (*(undefined4 **)(param_1[1] + 0x60) == puVar8) {
            *(undefined4 *)(param_1[1] + 0x60) = puVar8[6];
          }
          if (puVar8 != (undefined4 *)0x0) {
            FUN_10019140(puVar8);
            FUN_10018fc0((int)puVar8);
          }
          if (*(int *)(param_1[1] + 0x60) == 0) {
            pvVar5 = (void *)FUN_10018f90(0x54,this);
            if (pvVar5 == (void *)0x0) {
              *(undefined4 *)(param_1[1] + 0x60) = 0;
            }
            else {
              puVar8 = FUN_10018fd0(pvVar5,(int *)0x0,&DAT_100336d8,0,0,this,(int *)0x0,(void *)0x0)
              ;
              *(undefined4 **)(param_1[1] + 0x60) = puVar8;
            }
          }
          piVar6 = *(int **)(param_1[1] + 0x24);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x14))(piVar6,0x15,0);
            piVar9 = (int *)FUN_1000ba20(param_1,*(int **)(param_1[1] + 0x60),this);
            (**(code **)(**(int **)(param_1[1] + 0x24) + 0x10))(*(int **)(param_1[1] + 0x24),2);
            (**(code **)(**(int **)(param_1[1] + 0x24) + 0x18))(*(int **)(param_1[1] + 0x24));
          }
        }
      }
      else if (param_2 == local_c) {
        FUN_10019570(*(undefined4 **)(param_1[1] + 0x60));
        pvVar5 = (void *)FUN_10018f90(0x54,this);
        if (pvVar5 == (void *)0x0) {
          *(undefined4 *)(param_1[1] + 0x60) = 0;
        }
        else {
          puVar8 = FUN_10018fd0(pvVar5,(int *)0x0,&DAT_100336d8,0,0,this,(int *)0x0,(void *)0x0);
          *(undefined4 **)(param_1[1] + 0x60) = puVar8;
        }
        piVar6 = *(int **)(param_1[1] + 0x24);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x14))(piVar6,0x15,0);
          piVar9 = (int *)FUN_1000ba20(param_1,*(int **)(param_1[1] + 0x60),this);
          (**(code **)(**(int **)(param_1[1] + 0x24) + 0x10))(*(int **)(param_1[1] + 0x24),2);
          (**(code **)(**(int **)(param_1[1] + 0x24) + 0x18))(*(int **)(param_1[1] + 0x24));
        }
      }
      else {
        if (param_2 == local_8) {
          local_58 = 0;
          FUN_100208d0(this,param_4 + 8,&local_58);
          param_2 = local_58;
        }
        else if (param_2 == local_4) {
          piVar9 = (int *)FUN_1000bdb0(param_1,param_3,param_4,param_5,this);
          return piVar9;
        }
        piVar9 = (int *)FUN_1000baa0(param_1,param_2,param_3,param_4,param_5,this);
      }
    }
  }
  return piVar9;
}


