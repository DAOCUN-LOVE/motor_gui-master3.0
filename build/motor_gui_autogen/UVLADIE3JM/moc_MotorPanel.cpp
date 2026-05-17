/****************************************************************************
** Meta object code from reading C++ file 'MotorPanel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/MotorPanel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MotorPanel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MotorPanel_t {
    QByteArrayData data[18];
    char stringdata0[250];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MotorPanel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MotorPanel_t qt_meta_stringdata_MotorPanel = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MotorPanel"
QT_MOC_LITERAL(1, 11, 15), // "removeRequested"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 7), // "motorId"
QT_MOC_LITERAL(4, 36, 14), // "onStartClicked"
QT_MOC_LITERAL(5, 51, 13), // "onStopClicked"
QT_MOC_LITERAL(6, 65, 17), // "onApplyPidClicked"
QT_MOC_LITERAL(7, 83, 25), // "onApplyPositionPidClicked"
QT_MOC_LITERAL(8, 109, 26), // "onSetPositionTargetClicked"
QT_MOC_LITERAL(9, 136, 20), // "onSetMaxSpeedClicked"
QT_MOC_LITERAL(10, 157, 14), // "onDataReceived"
QT_MOC_LITERAL(11, 172, 3), // "rpm"
QT_MOC_LITERAL(12, 176, 7), // "current"
QT_MOC_LITERAL(13, 184, 6), // "target"
QT_MOC_LITERAL(14, 191, 15), // "onStatusMessage"
QT_MOC_LITERAL(15, 207, 3), // "msg"
QT_MOC_LITERAL(16, 211, 22), // "updateSeriesVisibility"
QT_MOC_LITERAL(17, 234, 15) // "onUiRefreshTick"

    },
    "MotorPanel\0removeRequested\0\0motorId\0"
    "onStartClicked\0onStopClicked\0"
    "onApplyPidClicked\0onApplyPositionPidClicked\0"
    "onSetPositionTargetClicked\0"
    "onSetMaxSpeedClicked\0onDataReceived\0"
    "rpm\0current\0target\0onStatusMessage\0"
    "msg\0updateSeriesVisibility\0onUiRefreshTick"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MotorPanel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   69,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    0,   72,    2, 0x08 /* Private */,
       5,    0,   73,    2, 0x08 /* Private */,
       6,    0,   74,    2, 0x08 /* Private */,
       7,    0,   75,    2, 0x08 /* Private */,
       8,    0,   76,    2, 0x08 /* Private */,
       9,    0,   77,    2, 0x08 /* Private */,
      10,    3,   78,    2, 0x08 /* Private */,
      14,    1,   85,    2, 0x08 /* Private */,
      16,    0,   88,    2, 0x08 /* Private */,
      17,    0,   89,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    3,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float,   11,   12,   13,
    QMetaType::Void, QMetaType::QString,   15,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MotorPanel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MotorPanel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->removeRequested((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->onStartClicked(); break;
        case 2: _t->onStopClicked(); break;
        case 3: _t->onApplyPidClicked(); break;
        case 4: _t->onApplyPositionPidClicked(); break;
        case 5: _t->onSetPositionTargetClicked(); break;
        case 6: _t->onSetMaxSpeedClicked(); break;
        case 7: _t->onDataReceived((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 8: _t->onStatusMessage((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 9: _t->updateSeriesVisibility(); break;
        case 10: _t->onUiRefreshTick(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MotorPanel::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MotorPanel::removeRequested)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MotorPanel::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_MotorPanel.data,
    qt_meta_data_MotorPanel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MotorPanel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MotorPanel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MotorPanel.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int MotorPanel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void MotorPanel::removeRequested(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
