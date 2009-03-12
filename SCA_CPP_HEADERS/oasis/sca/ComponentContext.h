/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

#ifndef _oasis_sca_ComponentContext_h_
#define _oasis_sca_ComponentContext_h_

namespace oasis {
    namespace sca {
            
            class ComponentContext {
                public:
                    static ComponentContextPtr getCurrent();
                
                    virtual std::string getURI() const = 0;
                
                    virtual ServiceProxyPtr getService(const std::string& referenceName) const = 0;
                    virtual std::list<ServiceProxyPtr> getServices(const std::string& referenceName) const = 0;
                
                    virtual ServiceReferencePtr getServiceReference(const std::string& referenceName) const = 0;
                    virtual std::list<ServiceReferencePtr> getServiceReferences(const std::string& referenceName) const = 0;
                
                
                    virtual DataObjectPtr getProperties() const = 0;
                    virtual DataFactoryPtr getDataFactory() const = 0;
                
                    virtual ServiceReferencePtr getSelfReference() const = 0;
                    virtual ServiceReferencePtr getSelfReference(const std::string& serviceName)const = 0;
            };    
    
    } // namespace sca
} // namespace oasis 

#endif /* _oasis_sca_ComponentContext_h_ */
