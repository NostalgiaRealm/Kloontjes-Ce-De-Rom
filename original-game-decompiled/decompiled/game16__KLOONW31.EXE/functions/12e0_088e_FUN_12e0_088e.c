
/* ==== FUN_12e0_088e @ 12e0:088e ==== 
 * signature: undefined4 __stdcall16far FUN_12e0_088e(long param_1)
 * body: 12e0:088e-12e0:093e
 */

undefined4 __stdcall16far FUN_12e0_088e(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined2 uVar5;
  long *plVar6;
  int iVar7;
  undefined2 local_e;
  
  uVar5 = 0;
  local_e = 0;
  if (((undefined4 *)(undefined4 *)*(undefined4 *)0xbda6 != (undefined4 *)0x0) ||
     (*(int *)0xbda8 != 0)) {
    uVar3 = *(undefined4 *)*(undefined4 *)0xbda6;
    iVar1 = *(int *)((int)uVar3 + 8);
    iVar7 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)*(undefined4 *)0xbda6;
      iVar2 = ((int *)piVar4)[1];
      plVar6 = (long *)(*piVar4 + 0x14);
      do {
        if (plVar6[1] == param_1) {
          FUN_15f8_f402(*plVar6);
          uVar5 = (undefined2)*plVar6;
          local_e = *(undefined2 *)((int)plVar6 + 2);
          *plVar6 = 0;
          plVar6[1] = 0;
          goto LAB_12e0_0933;
        }
        plVar6 = (long *)((int)plVar6 + 10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
      uVar5 = 0;
    }
  }
LAB_12e0_0933:
  return CONCAT22(local_e,uVar5);
}


