
/* ==== FUN_1230_01c8 @ 1230:01c8 ==== 
 * signature: undefined __stdcall16far FUN_1230_01c8(char * param_1, char * param_2, undefined2 param_3, int * param_4)
 * body: 1230:01c8-1230:0242;1230:0244-1230:026a;1230:026c-1230:02ce;1230:02d0-1230:0334;1230:0336-1230:0398;1230:039a-1230:049a;1230:049c-1230:04a8;1230:04aa-1230:04f2
 */

void __stdcall16far FUN_1230_01c8(char *param_1,char *param_2,undefined2 param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [26];
  undefined2 local_6;
  int local_4;
  
  pcVar2 = (char *)param_1 + 1;
  cVar1 = *param_2;
  local_6 = param_1._2_2_;
  do {
    if (cVar1 == '\0') {
      *pcVar2 = '\0';
      *param_1 = ((char)pcVar2 + -1) - (char)param_1;
      return;
    }
    piVar4 = (int *)param_4;
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    if (*param_2 == 'M') {
      pcVar5 = param_2 + 1;
      if (*pcVar5 == 'M') {
        pcVar5 = param_2 + 2;
        if (*pcVar5 != 'M') {
          if (piVar4[1] < 10) {
            cVar1 = '0';
          }
          else {
            cVar1 = '1';
          }
          pcVar6 = pcVar2 + 1;
          *pcVar2 = cVar1;
          iVar3 = piVar4[1];
          goto LAB_1230_0259;
        }
        iVar3 = FUN_15e8_3dba(piVar4[1]);
        LOADSTRING((uint *)&UINT_1628_15e8,0x18,local_20,unaff_SS,iVar3);
        pcVar5 = param_2 + 3;
        if (*pcVar5 == 'M') {
          pcVar5 = param_2 + 4;
        }
        else {
          local_20[*(byte *)0xf40b] = 0;
        }
        LSTRCPY(0x1778,local_20,unaff_SS,pcVar2);
        cVar1 = *pcVar2;
        while (cVar1 != '\0') {
          pcVar2 = pcVar2 + 1;
          cVar1 = *pcVar2;
        }
      }
      else {
        local_24 = (int *)CONCAT22(uVar7,piVar4 + 1);
        pcVar6 = pcVar2;
        if (9 < piVar4[1]) {
          pcVar6 = pcVar2 + 1;
          *pcVar2 = '1';
          *local_24 = *local_24 + -10;
        }
        pcVar2 = pcVar6 + 1;
        *pcVar6 = (char)*local_24 + '0';
      }
    }
    else {
      if (*param_2 == 'd') {
        pcVar5 = param_2 + 1;
        if (*pcVar5 == 'd') {
          pcVar5 = param_2 + 2;
          if (*pcVar5 == 'd') {
            iVar3 = FUN_15e8_3de8(piVar4[6]);
            LOADSTRING((uint *)&UINT_1628_15e8,0x18,local_20,unaff_SS,iVar3);
            pcVar5 = param_2 + 3;
            if (*pcVar5 == 'd') {
              pcVar5 = param_2 + 4;
            }
            else {
              local_20[*(byte *)0xf40b] = 0;
            }
            LSTRCPY(0x1778,local_20,unaff_SS,pcVar2);
            cVar1 = *pcVar2;
            while (cVar1 != '\0') {
              pcVar2 = pcVar2 + 1;
              cVar1 = *pcVar2;
            }
            goto LAB_1230_04cd;
          }
          *pcVar2 = (char)(piVar4[2] / 10) + '0';
          pcVar6 = pcVar2 + 1;
          iVar3 = piVar4[2];
        }
        else {
          piVar4 = piVar4 + 2;
          local_28 = (int *)CONCAT22(uVar7,piVar4);
          pcVar6 = pcVar2;
          if (9 < *piVar4) {
            pcVar6 = pcVar2 + 1;
            *pcVar2 = (char)(*piVar4 / 10) + '0';
          }
          iVar3 = *local_28;
        }
      }
      else {
        if (*param_2 != 'y') {
          if (*param_2 == '\'') {
            while ((pcVar5 = param_2 + 1, *pcVar5 != '\'' && (*pcVar5 != '\0'))) {
              *pcVar2 = *pcVar5;
              param_2 = pcVar5;
              pcVar2 = pcVar2 + 1;
            }
            if (*pcVar5 != '\0') {
              pcVar5 = param_2 + 2;
            }
          }
          else if (*param_2 == 'W') {
            pcVar5 = param_2 + 1;
            if (*pcVar5 == 'W') {
              iVar3 = FUN_15e8_3e38(piVar4[6]);
              LOADSTRING((uint *)&UINT_1628_15e8,0x18,local_20,unaff_SS,iVar3);
              LSTRCPY(0x1778,local_20,unaff_SS,pcVar2);
              pcVar5 = param_2 + 2;
            }
            else {
              iVar3 = FUN_15e8_3e16(piVar4[6]);
              LOADSTRING((uint *)&UINT_1628_15e8,0x18,local_20,unaff_SS,iVar3);
              LSTRCPY(0x1778,local_20,unaff_SS,pcVar2);
            }
            cVar1 = *pcVar2;
            while (cVar1 != '\0') {
              pcVar2 = pcVar2 + 1;
              cVar1 = *pcVar2;
            }
          }
          else {
            *pcVar2 = *param_2;
            pcVar5 = param_2 + 1;
            pcVar2 = pcVar2 + 1;
          }
          goto LAB_1230_04cd;
        }
        local_4 = *param_4;
        if (local_4 < 0) {
          local_4 = -local_4;
        }
        pcVar6 = param_2 + 1;
        if (*pcVar6 == 'y') {
          pcVar6 = param_2 + 2;
        }
        pcVar5 = pcVar6;
        if (*pcVar6 == 'y') {
          pcVar5 = pcVar6 + 1;
          if (*pcVar5 == 'y') {
            pcVar5 = pcVar6 + 2;
          }
          pcVar6 = pcVar2 + 1;
          *pcVar2 = (char)(local_4 / 1000) + '0';
          pcVar2 = pcVar2 + 2;
          *pcVar6 = (char)((local_4 % 1000) / 100) + '0';
        }
        pcVar6 = pcVar2 + 1;
        *pcVar2 = (char)((local_4 % 100) / 10) + '0';
        iVar3 = local_4;
      }
LAB_1230_0259:
      pcVar2 = pcVar6 + 1;
      *pcVar6 = (char)(iVar3 % 10) + '0';
    }
LAB_1230_04cd:
    cVar1 = *pcVar5;
    param_2 = pcVar5;
  } while( true );
}


