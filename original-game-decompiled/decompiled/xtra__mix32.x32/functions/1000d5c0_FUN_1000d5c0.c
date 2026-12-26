
/* ==== FUN_1000d5c0 @ 1000d5c0 ==== 
 * signature: int __cdecl FUN_1000d5c0(int * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 1000d5c0-1000d69e
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_1000d5c0(int *param_1,undefined4 param_2,LPCSTR param_3)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  int *piVar4;
  int local_1c [2];
  int local_14 [5];
  
  local_1c[0] = 0;
  UVar1 = RegisterClipboardFormatA(param_3);
  local_14[0] = CONCAT22(local_14[0]._2_2_,(short)UVar1);
  local_14[1] = 0;
  piVar4 = local_1c;
  local_14[4] = 0;
  local_14[2] = 1;
  local_14[3] = 0xffffffff;
  iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2);
  if (((iVar2 == 0) && (iVar2 = (**(code **)(local_14[0] + 0xc))(local_14,0,1), iVar2 == 0)) &&
     (iVar2 = (**(code **)(local_14[0] + 0x28))(local_14,&stack0xffffffd8), iVar2 == 0)) {
    if ((int)piVar4 < unaff_retaddr) {
      iVar3 = -0x7ffbffac;
    }
    else {
      if ((int)param_1 < (int)piVar4) {
        piVar4 = param_1;
      }
      iVar3 = (**(code **)(local_14[0] + 0x14))(local_14,param_2,piVar4,0);
    }
    (**(code **)(local_14[0] + 0x10))(local_14);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = iVar3;
    }
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(local_14[0] + 8))(local_14);
  }
  return iVar2;
}


