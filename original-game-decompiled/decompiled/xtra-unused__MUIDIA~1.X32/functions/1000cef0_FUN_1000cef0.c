
/* ==== FUN_1000cef0 @ 1000cef0 ==== 
 * signature: undefined4 __stdcall FUN_1000cef0(undefined4 param_1, int * param_2, undefined4 * param_3, int * param_4)
 * body: 1000cef0-1000d006
 */

undefined4 FUN_1000cef0(undefined4 param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d035;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (((param_4 == (int *)0x0) || (param_3 == (undefined4 *)0x0)) ||
     (iVar1 = FUN_10018680(param_2,(int *)&DAT_100206b8), iVar1 == 0)) {
    uVar3 = 0x80040001;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_4 + 0x1c))();
    if ((puVar2 == (undefined4 *)0x0) || (iVar1 = FUN_10007d70(puVar2), iVar1 != param_3[2])) {
      uVar3 = 0x80040001;
    }
    else {
      switch(param_3[1]) {
      case 1:
        (**(code **)(*param_4 + 8))(puVar2,*param_3);
        break;
      case 2:
        (**(code **)(*param_4 + 4))(puVar2,*param_3);
        break;
      case 3:
        (**(code **)(*param_4 + 0xc))(puVar2,1);
        break;
      case 4:
        (**(code **)(*param_4 + 0xc))(puVar2,0);
        break;
      case 5:
        (**(code **)(*param_4 + 0x14))(puVar2,param_3[3]);
        break;
      case 6:
        (**(code **)(*param_4 + 0x14))(puVar2,0);
        break;
      case 7:
        (**(code **)(*param_4 + 0x18))(puVar2,*param_3,1);
        break;
      case 8:
        (**(code **)(*param_4 + 0x18))(puVar2,*param_3,0);
      }
      uVar3 = 0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}


