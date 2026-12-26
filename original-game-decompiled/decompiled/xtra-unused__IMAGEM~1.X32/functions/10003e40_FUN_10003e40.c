
/* ==== FUN_10003e40 @ 10003e40 ==== 
 * signature: int __fastcall FUN_10003e40(undefined4 * param_1)
 * body: 10003e40-10003e92
 */

int __fastcall FUN_10003e40(undefined4 *param_1)

{
  HMETAFILE hmf;
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,0);
  param_1[5] = uVar1;
  iVar2 = FUN_10003d10(param_1,param_1 + 6,*(int **)(&DAT_1000f12c + param_1[0x51] * 0x110),
                       param_1 + 5);
  hmf = (HMETAFILE)param_1[6];
  if (hmf != (HMETAFILE)0x0) {
    DeleteMetaFile(hmf);
  }
  return iVar2;
}


