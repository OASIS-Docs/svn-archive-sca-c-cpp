/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

#ifndef _oasis_sca_SCAException_h_
#define _oasis_sca_SCAException_h_

#include <exception>

namespace oasis {
    namespace sca {
            
        class SCAException : public std::exception {
        public:
            const char*     getEClassName()     const;
            const char*     getMessageText()     const;
            const char*     getFileName()         const;
            unsigned long   getLineNumber()     const;
            const char*     getFunctionName()     const;
        };
        
        class SCANullPointerException : public SCAException {
        };
        
        class ServiceRuntimeException : public SCAException {
        };
        
        class ServiceUnavailablException : public ServiceRuntimeException {
        };
        
        class MultipleServicesException : public ServiceRuntimeException {
        };
        
    
    } // namespace sca
} // namespace oasis 

#endif /* _oasis_sca_SCAException_h_ */
