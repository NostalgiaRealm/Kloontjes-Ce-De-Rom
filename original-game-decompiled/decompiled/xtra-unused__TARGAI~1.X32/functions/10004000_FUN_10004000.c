
/* ==== FUN_10004000 @ 10004000 ==== 
 * signature: int __fastcall FUN_10004000(undefined4 * param_1)
 * body: 10004000-10004045
 */

int __fastcall FUN_10004000(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;
  
  uStack_c = 0x12;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1);
  if (iVar1 == 0) {
    iVar2 = param_1[0x45];
    iVar1 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,iVar2,param_1[3] << 2,&uStack_c);
    if ((iVar1 == 0) && (param_1[3] << 2 == iVar2)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


