
/* ==== FUN_1001fed0 @ 1001fed0 ==== 
 * signature: int __fastcall FUN_1001fed0(void * param_1)
 * body: 1001fed0-1001ffeb
 */

int __fastcall FUN_1001fed0(void *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined2 *puStack_40;
  char acStack_3c [4];
  char local_30 [13];
  undefined1 local_23;
  undefined2 local_20;
  undefined4 local_1e [7];
  
  local_20 = DAT_10035640;
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  puVar8 = local_1e;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_23 = 0;
  piVar2 = *(int **)((int)param_1 + 0x80);
  if (piVar2 == (int *)0x0) {
    puStack_40 = (undefined2 *)0xffffffba;
  }
  else {
    puStack_40 = &local_20;
    acStack_3c[0] = '\x1e';
    acStack_3c[1] = '\0';
    acStack_3c[2] = '\0';
    acStack_3c[3] = '\0';
    puStack_40 = (undefined2 *)(**(code **)(*piVar2 + 0xc))(piVar2,0);
    if (puStack_40 == (undefined2 *)0x0) {
      uVar6 = 0xffffffff;
      pcVar7 = local_30;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if ((int)(~uVar6 - 1) < 9) {
        return -0x130;
      }
      pcVar7 = (char *)((int)local_1e + (~uVar6 - 0x14));
      iVar5 = 1;
      do {
        if (9 < iVar5) {
          pcVar7 = FUN_10020140(param_1,acStack_3c,(int *)&puStack_40);
          pcVar4 = FUN_1001fff0(param_1,pcVar7,(int *)&puStack_40);
          *(char **)((int)param_1 + 0x48) = pcVar4;
          FUN_1001fd20(param_1,pcVar7);
          if (puStack_40 != (undefined2 *)0x0) {
            return (int)puStack_40;
          }
          pcVar7 = FUN_100200c0(param_1,acStack_3c,0x18d,(int *)&puStack_40);
          *(char **)((int)param_1 + 0x4c) = pcVar7;
          return (int)puStack_40;
        }
        cVar1 = *pcVar7;
        if (('/' < cVar1) && (cVar1 < ':')) {
          iVar3 = -0x15 - iVar5;
          iVar5 = iVar5 + 1;
          *(char *)((int)local_1e + iVar3) = cVar1;
        }
        pcVar7 = pcVar7 + -1;
      } while (local_30 <= pcVar7);
      return -0x130;
    }
  }
  return (int)puStack_40;
}


