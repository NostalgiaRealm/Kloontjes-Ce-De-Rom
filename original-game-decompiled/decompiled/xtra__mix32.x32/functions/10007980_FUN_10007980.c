
/* ==== FUN_10007980 @ 10007980 ==== 
 * signature: int __stdcall FUN_10007980(char * param_1, int param_2, char * param_3)
 * body: 10007980-100079c4
 */

int FUN_10007980(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  
  iVar1 = FUN_10007470(param_1,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  HVar3 = 0;
  if (param_2 != 0) {
    HVar2 = FUN_100076c0(param_3);
    if (HVar2 != 0) {
      HVar3 = HVar2;
    }
  }
  return HVar3;
}


