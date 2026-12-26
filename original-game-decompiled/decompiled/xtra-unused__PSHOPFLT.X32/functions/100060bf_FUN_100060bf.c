
/* ==== FUN_100060bf @ 100060bf ==== 
 * signature: size_t __cdecl FUN_100060bf(undefined4 * param_1, undefined4 param_2, void * param_3, size_t param_4)
 * body: 100060bf-100061db;100061e1-100061f7;1000620c-10006218
 */

size_t __cdecl FUN_100060bf(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  LPVOID _Src;
  size_t local_c;
  
  if (((param_1 == (undefined4 *)0x0) || (param_3 == (void *)0x0)) || (param_4 == 0)) {
    local_c = 0;
  }
  else {
    local_c = FUN_1000670b(param_1,param_2);
    if ((int)param_4 <= (int)local_c) {
      local_c = param_4;
    }
    switch(param_2) {
    case 1:
      _Src = GlobalLock(param_1);
      FID_conflict__memcpy(param_3,_Src,local_c);
      GlobalUnlock(param_1);
      break;
    case 2:
      FID_conflict__memcpy(param_3,(void *)*param_1,local_c);
      break;
    case 3:
      FID_conflict__memcpy(param_3,(void *)*param_1,local_c);
      break;
    case 4:
      FID_conflict__memcpy(param_3,(void *)*param_1,local_c);
      break;
    case 5:
      FID_conflict__memcpy(param_3,param_1,local_c);
      break;
    default:
      local_c = 0;
    }
  }
  return local_c;
}


