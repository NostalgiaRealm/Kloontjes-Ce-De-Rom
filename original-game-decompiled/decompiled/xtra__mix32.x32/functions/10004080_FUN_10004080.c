
/* ==== FUN_10004080 @ 10004080 ==== 
 * signature: int __stdcall FUN_10004080(int param_1, LPCSTR param_2, int param_3, uint param_4, undefined4 * param_5)
 * body: 10004080-10004149
 */

int FUN_10004080(int param_1,LPCSTR param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_10c;
  code *local_108;
  undefined4 *local_104;
  char local_100 [256];
  
  *param_5 = 0;
  if (param_2 == (LPCSTR)0x0) {
    if (param_3 == 0) {
      iVar1 = -0x7ffbffff;
    }
    else {
      local_10c = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      local_104 = param_5;
      local_108 = FUN_10004050;
      iVar2 = FUN_1000b090(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_3,(int *)0x0,
                           FUN_10003a20,param_4,&local_10c);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
    }
  }
  else {
    iVar1 = FUN_1000b290(param_2,0x100,local_100);
    if ((iVar1 == 0) &&
       (iVar2 = FUN_10003910(*(int **)(*(int *)(param_1 + 4) + 8),local_100,(char *)0x4), iVar1 = 0,
       iVar2 != 0)) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


