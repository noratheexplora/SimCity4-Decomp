// flags: o1
// cRZLanguageUtility name tables (GetDayName 0x925A26, GetAbbrDayName 0x925F69,
// GetMonthName 0x9265B2, GetAbbrMonthName 0x9270B2; names inferred from vtable order).
#include "cIGZString.h"

void Fn923D58();   // 0x00923D58

class cLU89
{
public:
	bool GetDayName(uint8_t v, cIGZString &outString);
	bool GetAbbrDayName(uint8_t v, cIGZString &outString);
	bool GetMonthName(uint8_t v, cIGZString &outString);
	bool GetAbbrMonthName(uint8_t v, cIGZString &outString);
	uint32_t pad0, refCount, language;
};

#pragma code_seg(".text$00925A26")
bool cLU89::GetDayName(uint8_t v, cIGZString &outString)
{
	bool ok = true;
	switch (language) {
	case 3:
		switch (v) {
		case 1: outString.FromChar("Lundi"); break;
		case 2: outString.FromChar("Mardi"); break;
		case 3: outString.FromChar("Mercredi"); break;
		case 4: outString.FromChar("Jeudi"); break;
		case 5: outString.FromChar("Vendredi"); break;
		case 6: outString.FromChar("Samedi"); break;
		case 7: outString.FromChar("Dimanche"); break;
		}
		break;
	case 4:
		switch (v) {
		case 1: outString.FromChar("Montag"); break;
		case 2: outString.FromChar("Dienstag"); break;
		case 3: outString.FromChar("Mittwoch"); break;
		case 4: outString.FromChar("Donnerstag"); break;
		case 5: outString.FromChar("Freitag"); break;
		case 6: outString.FromChar("Samstag"); break;
		case 7: outString.FromChar("Sonntag"); break;
		}
		break;
	case 6:
		switch (v) {
		case 1: outString.FromChar("Lunes"); break;
		case 2: outString.FromChar("Martes"); break;
		case 3: outString.FromChar("Mi\303\251rcoles"); break;
		case 4: outString.FromChar("Jueves"); break;
		case 5: outString.FromChar("Viernes"); break;
		case 6: outString.FromChar("S\303\241bado"); break;
		case 7: outString.FromChar("Domingo"); break;
		}
		break;
	case 7:
		switch (v) {
		case 1: outString.FromChar("Maandag"); break;
		case 2: outString.FromChar("Dinsdag"); break;
		case 3: outString.FromChar("Woensdag"); break;
		case 4: outString.FromChar("Donderdag"); break;
		case 5: outString.FromChar("Vrijdag"); break;
		case 6: outString.FromChar("Zaterdag"); break;
		case 7: outString.FromChar("Zondag"); break;
		}
		break;
	case 5:
		switch (v) {
		case 1: outString.FromChar("Luned\303\254"); break;
		case 2: outString.FromChar("Marted\303\254"); break;
		case 3: outString.FromChar("Mercoled\303\254"); break;
		case 4: outString.FromChar("Gioved\303\254"); break;
		case 5: outString.FromChar("Venerd\303\254"); break;
		case 6: outString.FromChar("Sabato"); break;
		case 7: outString.FromChar("Domenica"); break;
		}
		break;
	case 11:
		switch (v) {
		case 1: outString.FromChar("Maanantai"); break;
		case 2: outString.FromChar("Tiistai"); break;
		case 3: outString.FromChar("Keskiviikko"); break;
		case 4: outString.FromChar("Torstai"); break;
		case 5: outString.FromChar("Perjantai"); break;
		case 6: outString.FromChar("Lauantai"); break;
		case 7: outString.FromChar("Sunnuntai"); break;
		}
		break;
	case 8:
		switch (v) {
		case 1: outString.FromChar("Mandag"); break;
		case 2: outString.FromChar("Tirsdag"); break;
		case 3: outString.FromChar("Onsdag"); break;
		case 4: outString.FromChar("Torsdag"); break;
		case 5: outString.FromChar("Fredag"); break;
		case 6: outString.FromChar("L\303\270rdag"); break;
		case 7: outString.FromChar("S\303\270ndag"); break;
		}
		break;
	case 10:
		switch (v) {
		case 1: outString.FromChar("Mandag"); break;
		case 2: outString.FromChar("Tirsdag"); break;
		case 3: outString.FromChar("Onsdag"); break;
		case 4: outString.FromChar("Torsdag"); break;
		case 5: outString.FromChar("Fredag"); break;
		case 6: outString.FromChar("L\303\270rdag"); break;
		case 7: outString.FromChar("S\303\270ndag"); break;
		}
		break;
	case 16:
		switch (v) {
		case 1: outString.FromChar("Monday"); break;
		case 2: outString.FromChar("Tuesday"); break;
		case 3: outString.FromChar("Wednesday"); break;
		case 4: outString.FromChar("Thursday"); break;
		case 5: outString.FromChar("Friday"); break;
		case 6: outString.FromChar("Saturday"); break;
		case 7: outString.FromChar("Sunday"); break;
		}
		break;
	case 15:
		switch (v) {
		case 1: outString.FromChar("\346\234\210\346\233\234\346\227\245"); break;
		case 2: outString.FromChar("\347\201\253\346\233\234\346\227\245"); break;
		case 3: outString.FromChar("\346\260\264\346\233\234\346\227\245"); break;
		case 4: outString.FromChar("\346\234\250\346\233\234\346\227\245"); break;
		case 5: outString.FromChar("\351\207\221\346\233\234\346\227\245"); break;
		case 6: outString.FromChar("\345\234\237\346\233\234\346\227\245"); break;
		case 7: outString.FromChar("\346\227\245\346\233\234\346\227\245"); break;
		}
		break;
	case 35:
		switch (v) {
		case 1: outString.FromChar("Segunda-feira"); break;
		case 2: outString.FromChar("Ter\347a-feira"); break;
		case 3: outString.FromChar("Quarta-feira"); break;
		case 4: outString.FromChar("Quinta-feira"); break;
		case 5: outString.FromChar("Sexta-feira"); break;
		case 6: outString.FromChar("S\341bado"); break;
		case 7: outString.FromChar("Domingo"); break;
		}
		break;
	case 20:
		switch (v) {
		case 1: outString.FromChar("\354\233\224\354\232\224\354\235\274"); break;
		case 2: outString.FromChar("\355\231\224\354\232\224\354\235\274"); break;
		case 3: outString.FromChar("\354\210\230\354\232\224\354\235\274"); break;
		case 4: outString.FromChar("\353\252\251\354\232\224\354\235\274"); break;
		case 5: outString.FromChar("\352\270\210\354\232\224\354\235\274"); break;
		case 6: outString.FromChar("\355\206\240\354\232\224\354\235\274"); break;
		case 7: outString.FromChar("\354\235\274\354\232\224\354\235\274"); break;
		}
		break;
	case 18:
		switch (v) {
		case 1: outString.FromChar("\346\230\237\346\234\237\344\270\200"); break;
		case 2: outString.FromChar("\346\230\237\346\234\237\344\272\214"); break;
		case 3: outString.FromChar("\346\230\237\346\234\237\344\270\211"); break;
		case 4: outString.FromChar("\346\230\237\346\234\237\345\233\233"); break;
		case 5: outString.FromChar("\346\230\237\346\234\237\344\272\224"); break;
		case 6: outString.FromChar("\346\230\237\346\234\237\345\205\255"); break;
		case 7: outString.FromChar("\346\230\237\346\234\237\345\244\251"); break;
		}
		break;
	case 1: case 2:
		switch (v) {
		case 1: outString.FromChar("Monday"); break;
		case 2: outString.FromChar("Tuesday"); break;
		case 3: outString.FromChar("Wednesday"); break;
		case 4: outString.FromChar("Thursday"); break;
		case 5: outString.FromChar("Friday"); break;
		case 6: outString.FromChar("Saturday"); break;
		case 7: outString.FromChar("Sunday"); break;
		}
		break;
	case 9:
		switch (v) {
		case 1: outString.FromChar("Monday"); break;
		case 2: outString.FromChar("Tuesday"); break;
		case 3: outString.FromChar("Wednesday"); break;
		case 4: outString.FromChar("Thursday"); break;
		case 5: outString.FromChar("Friday"); break;
		case 6: outString.FromChar("Saturday"); break;
		case 7: outString.FromChar("Sunday"); break;
		}
		break;
	case 12:
		switch (v) {
		case 1: outString.FromChar("Monday"); break;
		case 2: outString.FromChar("Tuesday"); break;
		case 3: outString.FromChar("Wednesday"); break;
		case 4: outString.FromChar("Thursday"); break;
		case 5: outString.FromChar("Friday"); break;
		case 6: outString.FromChar("Saturday"); break;
		case 7: outString.FromChar("Sunday"); break;
		}
		break;
	case 13:
		switch (v) {
		case 1: outString.FromChar("Monday"); break;
		case 2: outString.FromChar("Tuesday"); break;
		case 3: outString.FromChar("Wednesday"); break;
		case 4: outString.FromChar("Thursday"); break;
		case 5: outString.FromChar("Friday"); break;
		case 6: outString.FromChar("Saturday"); break;
		case 7: outString.FromChar("Sunday"); break;
		}
		break;
	case 14:
		switch (v) {
		case 1: outString.FromChar("Segunda-feira"); break;
		case 2: outString.FromChar("Ter\347a-feira"); break;
		case 3: outString.FromChar("Quarta-feira"); break;
		case 4: outString.FromChar("Quinta-feira"); break;
		case 5: outString.FromChar("Sexta-feira"); break;
		case 6: outString.FromChar("S\341bado"); break;
		case 7: outString.FromChar("Domingo"); break;
		}
		break;
	case 17:
		switch (v) {
		case 1: outString.FromChar("\346\230\237\346\234\237\344\270\200"); break;
		case 2: outString.FromChar("\346\230\237\346\234\237\344\272\214"); break;
		case 3: outString.FromChar("\346\230\237\346\234\237\344\270\211"); break;
		case 4: outString.FromChar("\346\230\237\346\234\237\345\233\233"); break;
		case 5: outString.FromChar("\346\230\237\346\234\237\344\272\224"); break;
		case 6: outString.FromChar("\346\230\237\346\234\237\345\205\255"); break;
		case 7: outString.FromChar("\346\230\237\346\234\237\345\244\251"); break;
		}
		break;
	case 19:
		switch (v) {
		case 1: outString.FromChar("Monday"); break;
		case 2: outString.FromChar("Tuesday"); break;
		case 3: outString.FromChar("Wednesday"); break;
		case 4: outString.FromChar("Thursday"); break;
		case 5: outString.FromChar("Friday"); break;
		case 6: outString.FromChar("Saturday"); break;
		case 7: outString.FromChar("Sunday"); break;
		}
		break;
	}
	if (outString.Strlen() == 0) {
		outString.FromChar("Untranslated");
		ok = false;
	}
	Fn923D58();
	return ok;
}

#pragma code_seg(".text$00925F69")
bool cLU89::GetAbbrDayName(uint8_t v, cIGZString &outString)
{
	bool ok = true;
	switch (language) {
	case 1:
		switch (v) {
		case 1: outString.FromChar("Mon"); break;
		case 2: outString.FromChar("Tue"); break;
		case 3: outString.FromChar("Wed"); break;
		case 4: outString.FromChar("Thur"); break;
		case 5: outString.FromChar("Fri"); break;
		case 6: outString.FromChar("Sat"); break;
		case 7: outString.FromChar("Sun"); break;
		}
		break;
	case 2:
		switch (v) {
		case 1: outString.FromChar("Mon"); break;
		case 2: outString.FromChar("Tue"); break;
		case 3: outString.FromChar("Wed"); break;
		case 4: outString.FromChar("Thur"); break;
		case 5: outString.FromChar("Fri"); break;
		case 6: outString.FromChar("Sat"); break;
		case 7: outString.FromChar("Sun"); break;
		}
		break;
	case 3:
		switch (v) {
		case 1: outString.FromChar("lun"); break;
		case 2: outString.FromChar("mar"); break;
		case 3: outString.FromChar("mer"); break;
		case 4: outString.FromChar("jeu"); break;
		case 5: outString.FromChar("ven"); break;
		case 6: outString.FromChar("sam"); break;
		case 7: outString.FromChar("dim"); break;
		}
		break;
	case 4:
		switch (v) {
		case 1: outString.FromChar("Mo"); break;
		case 2: outString.FromChar("Di"); break;
		case 3: outString.FromChar("Mi"); break;
		case 4: outString.FromChar("Do"); break;
		case 5: outString.FromChar("Fr"); break;
		case 6: outString.FromChar("Sa"); break;
		case 7: outString.FromChar("So"); break;
		}
		break;
	case 6:
		switch (v) {
		case 1: outString.FromChar("L"); break;
		case 2: outString.FromChar("M"); break;
		case 3: outString.FromChar("X"); break;
		case 4: outString.FromChar("J"); break;
		case 5: outString.FromChar("V"); break;
		case 6: outString.FromChar("S"); break;
		case 7: outString.FromChar("D"); break;
		}
		break;
	case 9:
		switch (v) {
		case 1: outString.FromChar("M\345\006E"); break;
		case 2: outString.FromChar("Tis"); break;
		case 3: outString.FromChar("Ons"); break;
		case 4: outString.FromChar("Tor"); break;
		case 5: outString.FromChar("Fre"); break;
		case 6: outString.FromChar("L\366r"); break;
		case 7: outString.FromChar("S\366n"); break;
		}
		break;
	case 7:
		switch (v) {
		case 1: outString.FromChar("Ma"); break;
		case 2: outString.FromChar("Di"); break;
		case 3: outString.FromChar("Wo"); break;
		case 4: outString.FromChar("Do"); break;
		case 5: outString.FromChar("Vr"); break;
		case 6: outString.FromChar("Za"); break;
		case 7: outString.FromChar("Zo"); break;
		}
		break;
	case 5:
		switch (v) {
		case 1: outString.FromChar("Lun"); break;
		case 2: outString.FromChar("Mar"); break;
		case 3: outString.FromChar("Mer"); break;
		case 4: outString.FromChar("Gio"); break;
		case 5: outString.FromChar("Ven"); break;
		case 6: outString.FromChar("Sab"); break;
		case 7: outString.FromChar("Dom"); break;
		}
		break;
	case 11:
		switch (v) {
		case 1: outString.FromChar("ma"); break;
		case 2: outString.FromChar("ti"); break;
		case 3: outString.FromChar("ke"); break;
		case 4: outString.FromChar("to"); break;
		case 5: outString.FromChar("pe"); break;
		case 6: outString.FromChar("la"); break;
		case 7: outString.FromChar("su"); break;
		}
		break;
	case 13:
		switch (v) {
		case 1: outString.FromChar("\317\355"); break;
		case 2: outString.FromChar("\304\362"); break;
		case 3: outString.FromChar("\321\360"); break;
		case 4: outString.FromChar("\327\362"); break;
		case 5: outString.FromChar("\317\362"); break;
		case 6: outString.FromChar("\321\341"); break;
		case 7: outString.FromChar("\304\361"); break;
		}
		break;
	case 17:
		switch (v) {
		case 1: outString.FromChar("\346\230\237\346\234\237\344\270\200"); break;
		case 2: outString.FromChar("\346\230\237\346\234\237\344\272\214"); break;
		case 3: outString.FromChar("\346\230\237\346\234\237\344\270\211"); break;
		case 4: outString.FromChar("\346\230\237\346\234\237\345\233\233"); break;
		case 5: outString.FromChar("\346\230\237\346\234\237\344\272\224"); break;
		case 6: outString.FromChar("\346\230\237\346\234\237\345\205\255"); break;
		case 7: outString.FromChar("\346\230\237\346\234\237\345\244\251"); break;
		}
		break;
	case 18:
		switch (v) {
		case 1: outString.FromChar("\346\230\237\346\234\237\344\270\200"); break;
		case 2: outString.FromChar("\346\230\237\346\234\237\344\272\214"); break;
		case 3: outString.FromChar("\346\230\237\346\234\237\344\270\211"); break;
		case 4: outString.FromChar("\346\230\237\346\234\237\345\233\233"); break;
		case 5: outString.FromChar("\346\230\237\346\234\237\344\272\224"); break;
		case 6: outString.FromChar("\346\230\237\346\234\237\345\205\255"); break;
		case 7: outString.FromChar("\346\230\237\346\234\237\345\244\251"); break;
		}
		break;
	case 16:
		switch (v) {
		case 1: outString.FromChar("Pn"); break;
		case 2: outString.FromChar("Wt"); break;
		case 3: outString.FromChar("\302\214r"); break;
		case 4: outString.FromChar("Cz"); break;
		case 5: outString.FromChar("Pt"); break;
		case 6: outString.FromChar("So"); break;
		case 7: outString.FromChar("N"); break;
		}
		break;
	case 15:
		switch (v) {
		case 1: outString.FromChar("\346\234\210\346\233\234\346\227\245"); break;
		case 2: outString.FromChar("\347\201\253\346\233\234\346\227\245"); break;
		case 3: outString.FromChar("\346\260\264\346\233\234\346\227\245"); break;
		case 4: outString.FromChar("\346\234\250\346\233\234\346\227\245"); break;
		case 5: outString.FromChar("\351\207\221\346\233\234\346\227\245"); break;
		case 6: outString.FromChar("\345\234\237\346\233\234\346\227\245"); break;
		case 7: outString.FromChar("\346\227\245\346\233\234\346\227\245"); break;
		}
		break;
	case 14:
		switch (v) {
		case 1: outString.FromChar("Seg"); break;
		case 2: outString.FromChar("Ter"); break;
		case 3: outString.FromChar("Qua"); break;
		case 4: outString.FromChar("Qui"); break;
		case 5: outString.FromChar("Sex"); break;
		case 6: outString.FromChar("Sab"); break;
		case 7: outString.FromChar("Dom"); break;
		}
		break;
	case 35:
		switch (v) {
		case 1: outString.FromChar("Seg"); break;
		case 2: outString.FromChar("Ter"); break;
		case 3: outString.FromChar("Qua"); break;
		case 4: outString.FromChar("Qui"); break;
		case 5: outString.FromChar("Sex"); break;
		case 6: outString.FromChar("Sab"); break;
		case 7: outString.FromChar("Dom"); break;
		}
		break;
	case 20:
		switch (v) {
		case 1: outString.FromChar("\354\233\224\354\232\224\354\235\274"); break;
		case 2: outString.FromChar("\355\231\224\354\232\224\354\235\274"); break;
		case 3: outString.FromChar("\354\210\230\354\232\224\354\235\274"); break;
		case 4: outString.FromChar("\353\252\251\354\232\224\354\235\274"); break;
		case 5: outString.FromChar("\352\270\210\354\232\224\354\235\274"); break;
		case 6: outString.FromChar("\355\206\240\354\232\224\354\235\274"); break;
		case 7: outString.FromChar("\354\235\274\354\232\224\354\235\274"); break;
		}
		break;
	case 19:
		switch (v) {
		case 1: outString.FromChar("\250"); break;
		case 2: outString.FromChar("\315"); break;
		case 3: outString.FromChar("\276"); break;
		case 4: outString.FromChar("\276\304"); break;
		case 5: outString.FromChar("\311"); break;
		case 6: outString.FromChar("\312"); break;
		case 7: outString.FromChar("\315\322"); break;
		}
		break;
	}
	if (outString.Strlen() == 0) {
		outString.FromChar("Untranslated");
		ok = false;
	}
	Fn923D58();
	return ok;
}

#pragma code_seg(".text$009265B2")
bool cLU89::GetMonthName(uint8_t v, cIGZString &outString)
{
	bool ok = true;
	switch (language) {
	case 1: case 2:
		switch (v) {
		case 1: outString.FromChar("January"); break;
		case 2: outString.FromChar("February"); break;
		case 3: outString.FromChar("March"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("June"); break;
		case 7: outString.FromChar("July"); break;
		case 8: outString.FromChar("August"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("October"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("December"); break;
		}
		break;
	case 3:
		switch (v) {
		case 1: outString.FromChar("janvier"); break;
		case 2: outString.FromChar("F\351vrier"); break;
		case 3: outString.FromChar("mars"); break;
		case 4: outString.FromChar("avril"); break;
		case 5: outString.FromChar("mai"); break;
		case 6: outString.FromChar("juin"); break;
		case 7: outString.FromChar("juillet"); break;
		case 8: outString.FromChar("Ao\373t"); break;
		case 9: outString.FromChar("septembre"); break;
		case 10: outString.FromChar("octobre"); break;
		case 11: outString.FromChar("novembre"); break;
		case 12: outString.FromChar("D\351cembre"); break;
		}
		break;
	case 4:
		switch (v) {
		case 1: outString.FromChar("Januar"); break;
		case 2: outString.FromChar("Februar"); break;
		case 3: outString.FromChar("M\344rz"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("Mai"); break;
		case 6: outString.FromChar("Juni"); break;
		case 7: outString.FromChar("Juli"); break;
		case 8: outString.FromChar("August"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("Oktober"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("Dezember"); break;
		}
		break;
	case 6:
		switch (v) {
		case 1: outString.FromChar("Enero"); break;
		case 2: outString.FromChar("Febrero"); break;
		case 3: outString.FromChar("Marzo"); break;
		case 4: outString.FromChar("Abril"); break;
		case 5: outString.FromChar("Mayo"); break;
		case 6: outString.FromChar("Junio"); break;
		case 7: outString.FromChar("Julio"); break;
		case 8: outString.FromChar("Agosto"); break;
		case 9: outString.FromChar("Septiembre"); break;
		case 10: outString.FromChar("Octubre"); break;
		case 11: outString.FromChar("Noviembre"); break;
		case 12: outString.FromChar("Diciembre"); break;
		}
		break;
	case 9:
		switch (v) {
		case 1: outString.FromChar("Januari"); break;
		case 2: outString.FromChar("Februari"); break;
		case 3: outString.FromChar("Mars"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("Maj"); break;
		case 6: outString.FromChar("Juni"); break;
		case 7: outString.FromChar("Juli"); break;
		case 8: outString.FromChar("Augusti"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("Oktober"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("December"); break;
		}
		break;
	case 7:
		switch (v) {
		case 1: outString.FromChar("Januari"); break;
		case 2: outString.FromChar("Februari"); break;
		case 3: outString.FromChar("Maart"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("Mei"); break;
		case 6: outString.FromChar("Juni"); break;
		case 7: outString.FromChar("Juli"); break;
		case 8: outString.FromChar("Augustus"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("Oktober"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("December"); break;
		}
		break;
	case 5:
		switch (v) {
		case 1: outString.FromChar("Gennaio"); break;
		case 2: outString.FromChar("Febbraio"); break;
		case 3: outString.FromChar("Marzo"); break;
		case 4: outString.FromChar("Aprile"); break;
		case 5: outString.FromChar("Maggio"); break;
		case 6: outString.FromChar("Giugno"); break;
		case 7: outString.FromChar("Luglio"); break;
		case 8: outString.FromChar("Agosto"); break;
		case 9: outString.FromChar("Settembre"); break;
		case 10: outString.FromChar("Ottobre"); break;
		case 11: outString.FromChar("Novembre"); break;
		case 12: outString.FromChar("Dicembre"); break;
		}
		break;
	case 11:
		switch (v) {
		case 1: outString.FromChar("tamikuu"); break;
		case 2: outString.FromChar("helmikuu"); break;
		case 3: outString.FromChar("maaliskuu"); break;
		case 4: outString.FromChar("huhtikuu"); break;
		case 5: outString.FromChar("toukokuu"); break;
		case 6: outString.FromChar("kes\344kuu"); break;
		case 7: outString.FromChar("hein\344kuu"); break;
		case 8: outString.FromChar("elokuu"); break;
		case 9: outString.FromChar("syyskuu"); break;
		case 10: outString.FromChar("lokakuu"); break;
		case 11: outString.FromChar("marraskuu"); break;
		case 12: outString.FromChar("joulukuu"); break;
		}
		break;
	case 8:
		switch (v) {
		case 1: outString.FromChar("januar"); break;
		case 2: outString.FromChar("februar"); break;
		case 3: outString.FromChar("marts"); break;
		case 4: outString.FromChar("april"); break;
		case 5: outString.FromChar("maj"); break;
		case 6: outString.FromChar("juni"); break;
		case 7: outString.FromChar("juli"); break;
		case 8: outString.FromChar("august"); break;
		case 9: outString.FromChar("september"); break;
		case 10: outString.FromChar("oktober"); break;
		case 11: outString.FromChar("november"); break;
		case 12: outString.FromChar("december"); break;
		}
		break;
	case 12:
		switch (v) {
		case 1: outString.FromChar("January"); break;
		case 2: outString.FromChar("February"); break;
		case 3: outString.FromChar("March"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("June"); break;
		case 7: outString.FromChar("July"); break;
		case 8: outString.FromChar("August"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("October"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("December"); break;
		}
		break;
	case 16:
		switch (v) {
		case 1: outString.FromChar("Stycze\361"); break;
		case 2: outString.FromChar("Luty"); break;
		case 3: outString.FromChar("Marzec"); break;
		case 4: outString.FromChar("Kwiecie\361"); break;
		case 5: outString.FromChar("Maj"); break;
		case 6: outString.FromChar("Czerwiec"); break;
		case 7: outString.FromChar("Lipiec"); break;
		case 8: outString.FromChar("Sierpie\361"); break;
		case 9: outString.FromChar("Wrzesie\361"); break;
		case 10: outString.FromChar("Pa\302\237dziernik"); break;
		case 11: outString.FromChar("Listopad"); break;
		case 12: outString.FromChar("Grudzie\361"); break;
		}
		break;
	case 15:
		switch (v) {
		case 1: outString.FromChar("1 \346\234\210"); break;
		case 3: outString.FromChar("3 \346\234\210"); break;
		case 4: outString.FromChar("4 \346\234\210"); break;
		case 5: outString.FromChar("5 \346\234\210"); break;
		case 6: outString.FromChar("6 \346\234\210"); break;
		case 7: outString.FromChar("7 \346\234\210"); break;
		case 8: outString.FromChar("8 \346\234\210"); break;
		case 9: outString.FromChar("9 \346\234\210"); break;
		case 10: outString.FromChar("10 \346\234\210"); break;
		case 11: outString.FromChar("11 \346\234\210"); break;
		case 12: outString.FromChar("12 \346\234\210"); break;
		}
		break;
	case 13:
		switch (v) {
		case 1: outString.FromChar("January"); break;
		case 2: outString.FromChar("February"); break;
		case 3: outString.FromChar("March"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("June"); break;
		case 7: outString.FromChar("July"); break;
		case 8: outString.FromChar("August"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("October"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("December"); break;
		}
		break;
	case 17:
		switch (v) {
		case 1: outString.FromChar("1\346\234\210"); break;
		case 2: outString.FromChar("2\346\234\210"); break;
		case 3: outString.FromChar("3\346\234\210"); break;
		case 4: outString.FromChar("4\346\234\210"); break;
		case 5: outString.FromChar("5\346\234\210"); break;
		case 6: outString.FromChar("6\346\234\210"); break;
		case 7: outString.FromChar("7\346\234\210"); break;
		case 8: outString.FromChar("8\346\234\210"); break;
		case 9: outString.FromChar("9\346\234\210"); break;
		case 10: outString.FromChar("10\346\234\210"); break;
		case 11: outString.FromChar("11\346\234\210"); break;
		case 12: outString.FromChar("12\346\234\210"); break;
		}
		break;
	case 14: case 35:
		switch (v) {
		case 1: outString.FromChar("Janeiro"); break;
		case 2: outString.FromChar("Fevereiro"); break;
		case 3: outString.FromChar("Mar\347o"); break;
		case 4: outString.FromChar("Abril"); break;
		case 5: outString.FromChar("Maio"); break;
		case 6: outString.FromChar("Junho"); break;
		case 7: outString.FromChar("Julho"); break;
		case 8: outString.FromChar("Agosto"); break;
		case 9: outString.FromChar("Setembro"); break;
		case 10: outString.FromChar("Outubro"); break;
		case 11: outString.FromChar("Novembro"); break;
		case 12: outString.FromChar("Dezembro"); break;
		}
		break;
	case 20:
		switch (v) {
		case 1: outString.FromChar("1\354\233\224"); break;
		case 2: outString.FromChar("\354\235\264\354\233\224"); break;
		case 3: outString.FromChar("3\354\233\224"); break;
		case 4: outString.FromChar("4\354\233\224"); break;
		case 5: outString.FromChar("\354\230\244\354\233\224"); break;
		case 6: outString.FromChar("\354\234\240\354\233\224"); break;
		case 7: outString.FromChar("\354\271\240\354\233\224"); break;
		case 8: outString.FromChar("\355\214\224\354\233\224"); break;
		case 9: outString.FromChar("9\354\233\224"); break;
		case 10: outString.FromChar("10\354\233\224"); break;
		case 11: outString.FromChar("11\354\233\224"); break;
		case 12: outString.FromChar("\354\213\255\354\235\264\354\233\224"); break;
		}
		break;
	case 19:
		switch (v) {
		case 1: outString.FromChar("January"); break;
		case 2: outString.FromChar("February"); break;
		case 3: outString.FromChar("March"); break;
		case 4: outString.FromChar("April"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("June"); break;
		case 7: outString.FromChar("July"); break;
		case 8: outString.FromChar("August"); break;
		case 9: outString.FromChar("September"); break;
		case 10: outString.FromChar("October"); break;
		case 11: outString.FromChar("November"); break;
		case 12: outString.FromChar("December"); break;
		}
		break;
	case 18:
		switch (v) {
		case 1: outString.FromChar("1\346\234\210"); break;
		case 2: outString.FromChar("2\346\234\210"); break;
		case 3: outString.FromChar("3\346\234\210"); break;
		case 4: outString.FromChar("4\346\234\210"); break;
		case 5: outString.FromChar("5\346\234\210"); break;
		case 6: outString.FromChar("6\346\234\210"); break;
		case 7: outString.FromChar("7\346\234\210"); break;
		case 8: outString.FromChar("8\346\234\210"); break;
		case 9: outString.FromChar("9\346\234\210"); break;
		case 10: outString.FromChar("10\346\234\210"); break;
		case 11: outString.FromChar("11\346\234\210"); break;
		case 12: outString.FromChar("12\346\234\210"); break;
		}
		break;
	}
	if (outString.Strlen() == 0) {
		outString.FromChar("Untranslated");
		ok = false;
	}
	Fn923D58();
	return ok;
}

#pragma code_seg(".text$009270B2")
bool cLU89::GetAbbrMonthName(uint8_t v, cIGZString &outString)
{
	bool ok = true;
	switch (language) {
	case 1: case 2:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 3:
		switch (v) {
		case 1: outString.FromChar("jan"); break;
		case 2: outString.FromChar("F\351v"); break;
		case 3: outString.FromChar("mar"); break;
		case 4: outString.FromChar("Avr"); break;
		case 5: outString.FromChar("mai"); break;
		case 6: outString.FromChar("juin"); break;
		case 7: outString.FromChar("juil"); break;
		case 8: outString.FromChar("Ao\373t"); break;
		case 9: outString.FromChar("sept"); break;
		case 10: outString.FromChar("oct"); break;
		case 11: outString.FromChar("nov"); break;
		case 12: outString.FromChar("D\351c"); break;
		}
		break;
	case 4:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("M\344r"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("Mai"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Okt"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dez"); break;
		}
		break;
	case 6:
		switch (v) {
		case 1: outString.FromChar("En"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Abr"); break;
		case 5: outString.FromChar("Mayo"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Ag"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dic"); break;
		}
		break;
	case 9:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("Maj"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Okt"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 7:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mrt"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("Mei"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Okt"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 5:
		switch (v) {
		case 1: outString.FromChar("Gen"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("Mag"); break;
		case 6: outString.FromChar("Giu"); break;
		case 7: outString.FromChar("Lug"); break;
		case 8: outString.FromChar("Ago"); break;
		case 9: outString.FromChar("Set"); break;
		case 10: outString.FromChar("Ott"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dic"); break;
		}
		break;
	case 11:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 8:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 12:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 16:
		switch (v) {
		case 1: outString.FromChar("Sty"); break;
		case 2: outString.FromChar("Lut"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Kwi"); break;
		case 5: outString.FromChar("Maj"); break;
		case 6: outString.FromChar("Cze"); break;
		case 7: outString.FromChar("Lip"); break;
		case 8: outString.FromChar("Sie"); break;
		case 9: outString.FromChar("Wrz"); break;
		case 10: outString.FromChar("Pa\237"); break;
		case 11: outString.FromChar("Lis"); break;
		case 12: outString.FromChar("Gru"); break;
		}
		break;
	case 15:
		switch (v) {
		case 1: outString.FromChar("1 \346\234\210"); break;
		case 2: outString.FromChar("2 \346\234\210"); break;
		case 3: outString.FromChar("3 \346\234\210"); break;
		case 4: outString.FromChar("4 \346\234\210"); break;
		case 5: outString.FromChar("5 \346\234\210"); break;
		case 6: outString.FromChar("6 \346\234\210"); break;
		case 7: outString.FromChar("7 \346\234\210"); break;
		case 8: outString.FromChar("8 \346\234\210"); break;
		case 9: outString.FromChar("9 \346\234\210"); break;
		case 10: outString.FromChar("10 \346\234\210"); break;
		case 11: outString.FromChar("11 \346\234\210"); break;
		case 12: outString.FromChar("12 \346\234\210"); break;
		}
		break;
	case 13:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 17:
		switch (v) {
		case 1: outString.FromChar("1\346\234\210"); break;
		case 2: outString.FromChar("2\346\234\210"); break;
		case 3: outString.FromChar("3\346\234\210"); break;
		case 4: outString.FromChar("4\346\234\210"); break;
		case 5: outString.FromChar("5\346\234\210"); break;
		case 6: outString.FromChar("6\346\234\210"); break;
		case 7: outString.FromChar("7\346\234\210"); break;
		case 8: outString.FromChar("8\346\234\210"); break;
		case 9: outString.FromChar("9\346\234\210"); break;
		case 10: outString.FromChar("10\346\234\210"); break;
		case 11: outString.FromChar("11\346\234\210"); break;
		case 12: outString.FromChar("12\346\234\210"); break;
		}
		break;
	case 14: case 35:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Fev"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Abr"); break;
		case 5: outString.FromChar("Mai"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Ago"); break;
		case 9: outString.FromChar("Set"); break;
		case 10: outString.FromChar("Out"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dez"); break;
		}
		break;
	case 20:
		switch (v) {
		case 1: outString.FromChar("1\354\233\224"); break;
		case 2: outString.FromChar("\354\235\264\354\233\224"); break;
		case 3: outString.FromChar("3\354\233\224"); break;
		case 4: outString.FromChar("4\354\233\224"); break;
		case 5: outString.FromChar("\354\230\244\354\233\224"); break;
		case 6: outString.FromChar("\354\234\240\354\233\224"); break;
		case 7: outString.FromChar("\354\271\240\354\233\224"); break;
		case 8: outString.FromChar("\355\214\224\354\233\224"); break;
		case 9: outString.FromChar("9\354\233\224"); break;
		case 10: outString.FromChar("10\354\233\224"); break;
		case 11: outString.FromChar("11\354\233\224"); break;
		case 12: outString.FromChar("\354\213\255\354\235\264\354\233\224"); break;
		}
		break;
	case 19:
		switch (v) {
		case 1: outString.FromChar("Jan"); break;
		case 2: outString.FromChar("Feb"); break;
		case 3: outString.FromChar("Mar"); break;
		case 4: outString.FromChar("Apr"); break;
		case 5: outString.FromChar("May"); break;
		case 6: outString.FromChar("Jun"); break;
		case 7: outString.FromChar("Jul"); break;
		case 8: outString.FromChar("Aug"); break;
		case 9: outString.FromChar("Sep"); break;
		case 10: outString.FromChar("Oct"); break;
		case 11: outString.FromChar("Nov"); break;
		case 12: outString.FromChar("Dec"); break;
		}
		break;
	case 18:
		switch (v) {
		case 1: outString.FromChar("1\346\234\210"); break;
		case 2: outString.FromChar("2\346\234\210"); break;
		case 3: outString.FromChar("3\346\234\210"); break;
		case 4: outString.FromChar("4\346\234\210"); break;
		case 5: outString.FromChar("5\346\234\210"); break;
		case 6: outString.FromChar("6\346\234\210"); break;
		case 7: outString.FromChar("7\346\234\210"); break;
		case 8: outString.FromChar("8\346\234\210"); break;
		case 9: outString.FromChar("9\346\234\210"); break;
		case 10: outString.FromChar("10\346\234\210"); break;
		case 11: outString.FromChar("11\346\234\210"); break;
		case 12: outString.FromChar("12\346\234\210"); break;
		}
		break;
	}
	if (outString.Strlen() == 0) {
		outString.FromChar("Untranslated");
		ok = false;
	}
	Fn923D58();
	return ok;
}

#pragma code_seg()
