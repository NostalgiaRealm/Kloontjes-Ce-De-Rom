
/* ==== FUN_100059c0 @ 100059c0 ==== 
 * signature: int * __cdecl FUN_100059c0(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100059c0-10005b90;10005bad-10005bee
 */

int * __cdecl FUN_100059c0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  piVar1 = FUN_1000fb90(1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = __setjmp3(piVar1,0,unaff_EDI,unaff_ESI);
    if (iVar2 == 0) {
      FUN_100055be((int)piVar1,param_2,param_3,param_4);
      if ((param_1 == (char *)0x0) || (iVar2 = _strcmp(param_1,&DAT_1002f1e0), iVar2 != 0)) {
        if ((param_1 == (char *)0x0) || (*param_1 != DAT_1002f1e0)) {
          FUN_100054e0(piVar1,s_Incompatible_libpng_versions_1002f318);
        }
        else {
          FUN_10005519((int)piVar1,s_Different_libpng_versions_1002f338);
        }
      }
      piVar1[0x1c] = 0x2000;
      pvVar3 = FUN_1000fc25(piVar1,piVar1[0x1c]);
      piVar1[0x1b] = (int)pvVar3;
      pvVar3 = FUN_1000fcb0(piVar1,0x38);
      piVar1[0x1a] = (int)pvVar3;
      *(code **)(piVar1[0x1a] + 0x20) = FUN_1000565b;
      *(code **)(piVar1[0x1a] + 0x24) = FUN_100056e5;
      *(int **)(piVar1[0x1a] + 0x28) = piVar1;
      pvVar3 = operator_new(piVar1[0x1a],s_1_0_4_1002f354,0x38);
      switch(pvVar3) {
      case (void *)0x0:
        break;
      case (void *)0xfffffffa:
        FUN_100054e0(piVar1,s_zlib_version_error_1002f370);
        break;
      default:
        FUN_100054e0(piVar1,s_Unknown_zlib_error_1002f384);
        break;
      case (void *)0xfffffffc:
      case (void *)0xfffffffe:
        FUN_100054e0(piVar1,s_zlib_memory_error_1002f35c);
      }
      *(int *)(piVar1[0x1a] + 0xc) = piVar1[0x1b];
      *(int *)(piVar1[0x1a] + 0x10) = piVar1[0x1c];
      FUN_1000596a((int)piVar1,0,0);
      piVar1[0x17] = piVar1[0x17] | 8;
    }
    else {
      FUN_1000fc80((int)piVar1,(void *)piVar1[0x1b]);
      FUN_1000fd7e((int)piVar1,(void *)piVar1[0x1a]);
      FUN_1000fc04(piVar1);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}


